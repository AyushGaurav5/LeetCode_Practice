
var TimeLimitedCache = function() {
    this.cache = new Map();
};

/**
 * @param {number} key
 * @param {number} value
 * @param {number} duration
 * @return {boolean}
 */
TimeLimitedCache.prototype.set = function(key, value, duration) {

    let exists = false;

    if (this.cache.has(key)) {
        let oldData = this.cache.get(key);

        if (Date.now() < oldData.expiry) {
            exists = true;
        }
    }

    this.cache.set(key, {
        value: value,
        expiry: Date.now() + duration
    });

    return exists;
};

/**
 * @param {number} key
 * @return {number}
 */
TimeLimitedCache.prototype.get = function(key) {

    if (!this.cache.has(key)) {
        return -1;
    }

    let data = this.cache.get(key);

    if (Date.now() >= data.expiry) {
        this.cache.delete(key);
        return -1;
    }

    return data.value;
};

/**
 * @return {number}
 */
TimeLimitedCache.prototype.count = function() {

    let cnt = 0;

    for (let [key, data] of this.cache) {

        if (Date.now() < data.expiry) {
            cnt++;
        } 
        else {
            this.cache.delete(key);
        }
    }

    return cnt;
};
