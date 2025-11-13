#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Task
{
    int id;
    string description;
    bool completed;

    Task(int taskId, string desc)
    {
        id = taskId;
        description = desc;
        completed = false;
    }
};

class TodoList
{
private:
    vector<Task> tasks;
    int nextId = 1;

public :
    TodoList()
    {
        nextId++;
    }

    // Add a new task
    void addTask(string description)
    {
        
        cout << "✍️  Enter your task: ";
        cin.ignore();
        getline(cin,description);

        if(description.empty()){
            cout << "❌ Task cannot be empty! Please try again." << endl;
            return;
        }

        Task newTask(nextId, description);
        tasks.push_back(newTask);
        cout << "Task added successufully!!" << endl;
        nextId++;
    }

    // View all task
    void viewTask()
    {
        if (tasks.empty())
        {
            cout << "No task found" << endl;
            return;
        }
        else
        {
            cout << "!Your to-do list!" << endl;
            for (auto it = tasks.begin(); it != tasks.end(); it++)
            {
                cout << "ID : " << it->id << "| ";

                if (it->completed)
                {
                    cout << "✅ [COMPLETED] ";
                }
                else
                {
                    cout << "⏳ [PENDING]   ";
                }
                cout << it->description << endl;
            }
        }
    }

    // mark as completed
    void completeTask(int taskId){

        cout << "enter task id to mark as complete : ";
        cin >> taskId;

        for(auto &task:tasks){
            if(task.id == taskId){
                if(!task.completed){
                    task.completed = true;
                    cout << "🎉 Task " << taskId << "mark as completed !!" << endl;
                } 
                else{
                    cout << "Task " << taskId << " is already completed !!" << endl;
                }
                return;
            }
            else {
                cout << "task with Id " << taskId << "not found" << endl;
            }
        }
    }

    void deleteTask(){
        int taskId;
        if(tasks.empty()){
            cout << "No task to delete!";
            return;
        } 
        else {
            cout << "Enter task id to delete the task : ";
            cin >> taskId;
            bool found = false;
           
            for(int i = 0; i <= tasks.size(); i++){
                if(tasks[i].id == taskId){
                    tasks.erase(tasks.begin() + i);
                    cout << "Task deleted successufully!!\n";
                    found = true;
                    break;
                }
            }
            if(!found){
                cout << "no task found!\n";
            }
        }
    }
};

// Display menu
void displayMenu() {
    cout << "\n✨ TO-DO LIST MANAGER ✨" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View All Tasks" << endl;
    cout << "3. Mark Task as Completed" << endl;
    cout << "4. Delete Task" << endl;
    cout << "5. View Pending Tasks" << endl;
    cout << "6. Show Statistics" << endl;
    cout << "7. Exit" << endl;
    cout << "Choose an option (1-7): ";
}


int main(){
    TodoList mytodo;
    int choice;

    while(true){
        displayMenu();
        cin >> choice;

        switch (choice){
        case 1: {
            string desc;
            cout << "Enter Task : " << endl;
            getline(cin,desc);
            mytodo.addTask(desc);
            break;
        }

        case 2: {
            mytodo.viewTask();
            break;
        }

        case 3: {
            int taskId;
            mytodo.completeTask(taskId);
            break;
        }
       
        case 4: {
            mytodo.deleteTask();
            break;
        }
        }
    }

    return 0;
}