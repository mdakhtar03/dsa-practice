class RandomizedSet {
public:
    vector<int> elements;
    unordered_map<int,int> indexMp;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(indexMp.count(val) == 0){
            elements.push_back(val);
            indexMp[val] = elements.size()-1;
            return true;
        }

        return false;

    }
    
    bool remove(int val) {
        if(indexMp.count(val) != 0){
              int index = indexMp[val];
                int lastElement = elements.back();

                elements[index] = lastElement;
                indexMp[lastElement] = index;

                elements.pop_back();
                indexMp.erase(val);

            return true;
        }

        return false;

       
    }
    
    int getRandom() {
        int index = rand()%elements.size();
        return elements[index];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */