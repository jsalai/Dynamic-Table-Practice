
#include "DynamicTable.h"

void DynamicTable::insert(int value, bool dummy_version) {
    //add a new element in the table
    //use `dummy_version` to decide which version of resize you want to call
    if(last == size) { //if table is full
        if(dummy_version == false) {
            resize();
        }else {
            resize_dummy();
        }
    }
    table[last] = value; //insert element
    last++;
}

void DynamicTable::resize_dummy() {
    n_resize_called++;
    
    //resize the table when necessary adding one empty slot
    int* table2 = new int[size + 1]; //new table of size + 1 created
    for(int i = 0; i < size; i++) { //copy elements over
        table2[i] = table[i];   
    }
    delete [] table; //deallocate table
    table = table2;
    size += 1;
}

void DynamicTable::resize() {
    n_resize_called++;

    //resize the table when necessary doubling its size
    int* table2 = new int[size * 2]; //new table of size * 2 created
    for(int i = 0; i < size; i++) { //copy elements over
        table2[i] = table[i];
    }  
    delete {} table; //deallocate table
    table = table2;
    size *= 2;
}
