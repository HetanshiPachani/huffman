#include <iostream>
#include "Huffman.h"

using namespace std;

int main() {
    Huffman *compressor = new Huffman();
    int choice = 0;
    std::string in_file, out_file;

    std::cout << "Would you like to:" << std::endl
         << "1) Compress a file" << std::endl
         << "2) Decompress a file" << std::endl;

    std::cin >> choice;
    if (1 == choice) {
        cout << "Enter the path of the file to be compressed: ";
        std::cin >> in_file;
        std::cout << "Enter the path where you'd like the decompress file to be saved: ";
        std::cin >> out_file;
        compressor->compress(in_file, out_file);

    } else if (2 == choice) {
        cout << "Enter the path of the file to be decompressed: ";
        std::cin >> in_file;
        std::cout << "Enter the path where you'd like the uncompressed file to be saved: ";
        std::cin >> out_file;
        compressor->decompress(in_file, out_file);

    } else {
        std::cout << "That is not a valid choice." << std::endl;
    }





//    string starting_string = "go go gophers for the win!";
//    h->setText(starting_string);
//    string encoded_string = h->encode();
//    cout << encoded_string << endl;
//
//    h->setEncodedText(encoded_string) ;
//    string decoded_string = h->decode();
//    cout << decoded_string << endl;

    return 0;
}
