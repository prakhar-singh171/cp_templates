
int fact[2005];
int power(int a,int b){
	int res=1;
	while(b>0){
		if(b & 1) res=(res*a)%mod;
		b/=2;
		a=(a*a)%mod;
	}
	return res;
}
int ncr(int n,int r){
	if(n<0 || ((n-r)<0)) return 0;
 
	int n1=fact[n];
	int n2=(fact[r]*fact[n-r])%mod;
	int n3=power(n2,mod-2);
	int n4=(n1*n3)%mod;
	return n4;
 
}
