class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        // Store the students into the queses, efficient for rotating
        std::deque<int> stds(students.begin(), students.end());

        int init_stud_len = stds.size();
        int post_stud_len = stds.size();

        for(int i=0; i<sandwiches.size(); i++) {
            // for each sandwich, check one full rotation of student
            // if there is no deletion of element from the student queue
            // then return the number of elements of queue (No match found)
            init_stud_len = stds.size();
            
            for(int j=0; j<init_stud_len; j++) {
                if(sandwiches[i] == stds.front()) {
                    // Student liked the sw, remove the top student,
                    // increment the sw pointer to check with next student
                    stds.pop_front();
                    break;
                } else {
                    // student didnot like the sw, rotate the student
                    int first_stud = stds.front();
                    stds.pop_front();
                    stds.push_back(first_stud);
                }
            }

            post_stud_len = stds.size();
            if (init_stud_len == post_stud_len) {
                return post_stud_len;
            }
            
        }

        return 0;
    }
};