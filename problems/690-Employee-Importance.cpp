/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    Employee* get_by_id(vector<Employee *> &employees, int id) {
        for(Employee* e: employees) {
            if(e->id == id)
                return e;
        }
        return nullptr;
    }
    void dfs(vector<Employee *> &employees, vector<bool> &visited, Employee* curr, int &sum)
    {
    sum += curr->importance;
    visited[curr->id] = true;
    for (const int emp_id : curr->subordinates)
    {
        if (!visited[emp_id])
            dfs(employees, visited, get_by_id(employees, emp_id), sum);
    }
    }
    int getImportance(vector<Employee *> employees, int id)
    {
    int sum = 0;
    int max_id = INT_MIN;
    
    for(const Employee* e: employees)
        max_id = max_id > e->id ? max_id : e->id;
    
    Employee* emp = get_by_id(employees, id);
    

    vector<bool> visited(max_id + 1);
    
    dfs(employees, visited, emp, sum);
    return sum;
    }
};