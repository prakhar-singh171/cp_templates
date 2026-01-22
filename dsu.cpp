struct dsu{
	vector<int> parent,sz;
	int n;
	int ans=0;
	dsu(int n1){
		n=n1;
		parent=vector<int> (n+2);
		sz=vector<int> (n+2,1);
		rep(i,0,n+1) parent[i]=i;
 
	}
	int find(int u){
		if(u==parent[u]) return u;
		return parent[u]=find(parent[u]);
	}
 
	void merge(int u,int v){
		int up=find(u);
		int uv=find(v);
		if(up==uv) return;
		if(sz[uv]>sz[up]) swap(up,uv);
		parent[uv]=up;
		sz[up]+=sz[uv];
		
 
	}
};