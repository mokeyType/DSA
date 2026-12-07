class Solution {
public:
    int minimumBuckets(string hamsters) {
        int food = 0;
        if(hamsters.size() == 1) return hamsters[0] == 'H'? -1 : 0;
        for (int i = 0; i < hamsters.size(); i++) {
            if (hamsters[i] == 'H') {
                int prev = (i - 1 >= 0) ? i - 1 : -1;
                int nxt = (i + 1 < hamsters.size()) ? i + 1 : -1;
                
                if (prev == -1 || nxt == -1) {
                    if (prev == -1){
                         if (hamsters[nxt] == 'H') return -1;
                         else {
                            hamsters[nxt] = 'F';
                            food++;
                         }
                    }
                    if (nxt == -1){
                        if (hamsters[prev] == 'H') return -1;
                        else{
                            if(hamsters[prev] == '.'){
                                food++;
                                hamsters[prev] = 'F';
                            }
                        }
                    }
                } else {
                    if (hamsters[prev] == 'H' && hamsters[nxt] == 'H')return -1;
                    if (hamsters[prev] == 'F') continue;
                    
                    if(hamsters[nxt] == '.'){
                        hamsters[nxt] = 'F';
                        food++;
                        continue;
                    }
                    if(hamsters[prev] == '.'){
                        hamsters[prev] = 'F';
                        food++;
                        continue;
                    }

                }
            }
        }
        return food;
    }
};