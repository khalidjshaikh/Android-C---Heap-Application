#include <jni.h>
#include <string>
#include <android/neuralnetworks.h>

#include <iostream>

std::string heap() {
    std::string output = "";
    // Allocate an integer on the heap
    int* heap_int = new int;
    *heap_int = 100;
//    std::cout << "Value on heap: " << *heap_int << std::endl;
    output += "Value on heap: " + std::to_string(*heap_int) + "\n";

    // Allocate an array of integers on the heap
    int* heap_array = new int[5];
    for (int i = 0; i < 5; ++i) {
        heap_array[i] = i * 10;
    }
//    std::cout << "Array on heap: ";
    output += "Array on heap: ";
    for (int i = 0; i < 5; ++i) {
        std::cout << heap_array[i] << " ";
        output += std::to_string(heap_array[i]) + " ";
    }
//    std::cout << std::endl;
    output += "\n";

    // Deallocate memory from the heap
    delete heap_int;
    delete[] heap_array; // Use delete[] for arrays
//    return "Hello from C++ Khalid Shaikh";
    return output;
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_example_myapplication1_MainActivity_stringFromJNI(
        JNIEnv* env,
        jobject /* this */) {
//    std::string hello = "Hello from C++ Khalid";
    std::string hello = heap();

    return env->NewStringUTF(hello.c_str());
}

