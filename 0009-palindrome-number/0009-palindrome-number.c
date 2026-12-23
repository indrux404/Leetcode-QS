bool isPalindrome(int x) {
    if (x<0){
        return false;

    }
    int originalno = x;
    long long reverseno = 0;
    int remainder;
    while(x>0){
        remainder = x%10;
        reverseno = (reverseno*10) + remainder;
x=x/10;
    }
    if(reverseno == originalno){
        return true;
    }
    else
    return false;
}