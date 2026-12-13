
struct Workshop {
    int start_time;
    int duration;
    int end_time;
};

struct Available_Workshops {
    int n;
    Workshop* workshops;
};

Available_Workshops* initialize(int start_time[], int duration[], int n) {
    Available_Workshops* obj = new Available_Workshops();
    obj->n = n;
    obj->workshops = new Workshop[n];
    
    for (int i = 0; i < n; i++) {
        obj->workshops[i].start_time = start_time[i];
        obj->workshops[i].duration = duration[i];
        obj->workshops[i].end_time = start_time[i] + duration[i];
    }
    
    return obj;
}

int CalculateMaxWorkshops(Available_Workshops* ptr) {
    // Sort workshops by end_time in ascending order
    sort(ptr->workshops, ptr->workshops + ptr->n, [](const Workshop& a, const Workshop& b) {
        return a.end_time < b.end_time;
    });
    
    int count = 0;
    int last_end_time = -1;
    
    for (int i = 0; i < ptr->n; i++) {
        if (ptr->workshops[i].start_time >= last_end_time) {
            count++;
            last_end_time = ptr->workshops[i].end_time;
        }
    }
    
    return count;
}
//Define the structs Workshops and Available_Workshops.
//Implement the functions initialize and CalculateMaxWorkshops

