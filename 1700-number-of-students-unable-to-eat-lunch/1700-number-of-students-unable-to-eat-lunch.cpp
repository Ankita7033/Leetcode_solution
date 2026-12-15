class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int count0 = 0, count1 = 0;
        
        // Count how many students prefer each sandwich type
        for (int preference : students) {
            if (preference == 0) {
                count0++;
            } else {
                count1++;
            }
        }
        
        // Serve sandwiches from the top of the stack
        for (int sandwich : sandwiches) {
            if (sandwich == 0) {
                if (count0 > 0) {
                    count0--;
                } else {
                    // Nobody left wants a circular sandwich
                    break;
                }
            } else {
                if (count1 > 0) {
                    count1--;
                } else {
                    // Nobody left wants a square sandwich
                    break;
                }
            }
        }
        
        return count0 + count1;
    }
};
