/*
// Employee info
class Employee {
public:
    // It's the unique ID of each node.
    // unique id of this employee
    int id;
    // the importance value of this employee
    int importance;
    // the id of direct subordinates
    vector<int> subordinates;
};
*/
class Solution {
public:
    int traverse(map<int,Employee*>& hash, int id)
    {
        int ret = 0;
        
        Employee* current = hash[id];
        ret += current->importance;
        vector<int> candidate = current->subordinates;
        for(int i = 0; i < candidate.size(); i++)
        {
            ret += traverse(hash, candidate[i]);
        }
        
        return ret;
    }
    int getImportance(vector<Employee*> employees, int id) {
        if(employees.empty())
        {
            return 0;
        }
        
        int n = employees.size();
        map<int,Employee*> hash;
        for(int i = 0; i < n; i++)
        {
            Employee* employee = employees[i];
            hash[employee->id] = employee;
        }
        
        return traverse(hash, id);
    }
};
