#include <string>
#include <queue>
#include <fstream>
#include <map>
#include <unordered_map>
#include "Node.h"
#include "Storage/Storage.h"

#ifndef HUFFMAN_H
#define HUFFMAN_H





class Huffman {
public:
    /**
     * default constructor
     */
    Huffman();   // default constructor

    /**
     * default deconstruct
     */
    ~Huffman();  // destructor to free tree memory

    /**
     * @brief calling all the functions from the 
     * @param inputFile the file we want to compress
     * @param outputFile the file we want to store the compressed data
     */
    void compress(const std::string &inputFile, const std::string &outputFile);

    /**
     * 
     * @param inputFile the compressed file we want to decompress
     * @param outputFile storing the decompress file
     */
    void decompress(const std::string &inputFile, const std::string &outputFile);


private:
    Node *root;
    std::map<char, int> freqmap;
    std::unordered_map<char, std::string> codemap;
    std::priority_queue<Node*, std::vector<Node*>, compareWeights> queue;  //passing the lef node from the huffman tree and also compare weights so we can sort them in queue

    /**
     * 
     * @param inputFile the original file 
     * @return a string of table which says how many time its repeated 
     */
    std::string buildFrequencyTable(const std::string &inputFile);

    /**
     * 
     * @return the tree
     */
    Node* buildHuffmanTree();

    /**
     * 
     * @param node we are generating the code
     * @param pathSoFar of the string 
     */
    void generateCodes(Node* node,const std::string &pathSoFar);

    /**
     * 
     * @param node the tree 
     */
    void deleteTree(Node* node);

    /**
     *
     * @param text storing the binary string in store in bits
     * @return the string of the binary
     */
    std::string encodeText(const std::string& text);

    /**
     *
     * @param text we got from the file which is in binary
     * @return
     */
    std::string decodeText(const std::string& text);
};



#endif //HUFFMAN_H
