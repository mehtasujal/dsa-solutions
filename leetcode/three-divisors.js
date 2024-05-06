/**
 * @param {number} n
 * @return {boolean}
 */
var isThree = function(n) {
    let count=0;
    for(let i=2;i<=n/2;i++){
        if(n%i==0) count++;
        if(count>1) break;
    }
    if(count==1) return true;
    return false;
};
