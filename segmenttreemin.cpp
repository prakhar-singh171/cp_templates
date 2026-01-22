struct ds{
	int n;
	vector<int> arr;
	ds(int n1){
		n=n1;
		arr=vector<int>(4*n+2,0);
	}
 
	void build(vi &v,int idx,int left,int right){
		if(left==right){
			arr[idx]=v[left];
			return;
		}
		int mid=(left+right)/2;
		build(v,2*idx+1,left,mid);
		build(v,2*idx+2,mid+1,right);
		arr[idx]=min(arr[2*idx+1],arr[2*idx+2]);
	}
 
	int query(int idx,int left,int right,int ql,int qr){
		if(qr<left || right<ql) return 1e18;
		if(ql<=left && right<=qr) return arr[idx];
		int mid=(left+right)/2;
		int tt=query(2*idx+1,left,mid,ql,qr);
		int tt1=query(2*idx+2,mid+1,right,ql,qr);
		return min(tt,tt1);
	}
 
	void update(int idx,int left,int right,int pos,int val){
		if(left==right){
			arr[idx]=val;
			return;
		}
 
		int mid=(left+right)/2;
		if(pos<=mid) update(2*idx+1,left,mid,pos,val);
		else update(2*idx+2,mid+1,right,pos,val);
		arr[idx]=min(arr[2*idx+1],arr[2*idx+2]);
	}
 
 
};


struct ds1{
	int n;
	vector<int> arr;
	ds1(int n1){
		n=n1;
		arr=vector<int>(4*n+2,0);
	}
 
	void build(vi &v,int idx,int left,int right){
		if(left==right){
			arr[idx]=v[left];
			return;
		}
		int mid=(left+right)/2;
		build(v,2*idx+1,left,mid);
		build(v,2*idx+2,mid+1,right);
		arr[idx]=max(arr[2*idx+1],arr[2*idx+2]);
	}
 
	int query(int idx,int left,int right,int ql,int qr){
		if(qr<left || right<ql) return -1e18;
		if(ql<=left && right<=qr) return arr[idx];
		int mid=(left+right)/2;
		int tt=query(2*idx+1,left,mid,ql,qr);
		int tt1=query(2*idx+2,mid+1,right,ql,qr);
		return max(tt,tt1);
	}
 
	void update(int idx,int left,int right,int pos,int val){
		if(left==right){
			arr[idx]=val;
			return;
		}
 
		int mid=(left+right)/2;
		if(pos<=mid) update(2*idx+1,left,mid,pos,val);
		else update(2*idx+2,mid+1,right,pos,val);
		arr[idx]=max(arr[2*idx+1],arr[2*idx+2]);
	}
 
 
};
