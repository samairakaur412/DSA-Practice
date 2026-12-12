class MyHashSet {
public:
    MyHashSet() {
        
    }
    vector<int> keys; 
    
    void add(int key) {
        
        if(!contains(key))
            keys.push_back(key);       
    }
    
    void remove(int key) {
        for(int i=0;i<keys.size();i++){
            if(keys[i]==key){
                keys.erase(keys.begin()+i);
                break;
            }
        }
    }
    
    bool contains(int key) {
       for(int i=0;i<keys.size();i++){
        if (keys[i]==key){
            return true;
        }
       } 
       return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */