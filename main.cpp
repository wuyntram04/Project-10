#include<iostream>
#include<string>
#include"input.h"
#include"binary_tree node.h"
using namespace std;
void TreeOfString();

int main() {
    do
    {
        system("cls");
        cout << "\n\t\t  CMPR131 Chapter 10: Trees by Khang Quach, Thi Ho, Thi Pham";
        cout << "\n\t\t" << string(70, char(205));
        cout << "\n\t\t\t1> Tree of strings";
        cout << "\n\t\t\t2> Tree container of integers";
        cout << "\n\t\t\t3> Animal Guessing Game";
        cout << "\n\t\t" << string(70, char(196));
        cout << "\n\t\t\t0> Exit";
        cout << "\n\t\t" << string(70, char(205)) << '\n';
        switch (inputInteger("\t\t\tOption: ", 0, 3))
        {
        case 0: exit(1);
        case 1: TreeOfString();  break;
        case 2:  break;
        case 3:
        {
           
        }
        break;
        default: cout << "\n\tERROR: invalud option.\n";
        }

        cout << '\n';
        system("pause");

    } while (true);

    return 0;
}

void TreeOfString() {
    binary_tree_node<string>* root = nullptr;

    cout << "\n\tA> Created root (trunk) with no leaf.\n\n";
     root = new binary_tree_node<string>("trunk");
    print_tree<string>("", root, /*isLeft*/false, /*root*/true, /*last*/true);

    // B) Root grows two branches.
    cout << "\n\tB> Root (trunk) grows two branches: branch #1 and branch #2.\n";
    cout << "\t\tA branch of (branch #1) grows left of the root.\n";
    cout << "\t\tA branch of (branch #2) grows right of the root.\n\n";
    root->setLeft(new binary_tree_node<string>("branch #1"));
    root->setRight(new binary_tree_node<string>("branch #2"));
    print_tree<string>("", root, false, true, true);

    // C) Branches grow leaves.
    cout << "\n\tC> Branches grows leaves.\n\n";
    // Left branch of (branch #1) → two leaves
    cout << "\t\tLeft branch of (branch #1) grows two leaves: leaf #1 and leaf #2.\n\n";
    auto* b1 = root->getLeft();
    auto* b2 = root->getRight();
    b1->setLeft(new binary_tree_node<string>("leaf #1"));
    b1->setRight(new binary_tree_node<string>("leaf #2"));
    print_tree<string>("", root, false, true, true);

    // Right branch of (branch #2) → two leaves
    cout << "\n\t\tRight branch of (branch #2) grows two leaves: leaf #3 and leaf #4.\n\n";
    b2->setLeft(new binary_tree_node<string>("leaf #3"));
    b2->setRight(new binary_tree_node<string>("leaf #4"));
    print_tree<string>("", root, false, true, true);

    // D) Left leaf sprouts an apple.
    cout << "\n\tD>. Left leaf sprouts and yields a fruit (apple).\n\n";
    // “Left leaf” = leaf #1 (left child of branch #1)
    auto* left_leaf = b1->getLeft();
    left_leaf->setLeft(new binary_tree_node<string>("apple"));
    print_tree<string>("", root, false, true, true);

    // E) Right leaf sprouts two fruits: orange & coconut.
    cout << "\n\tE). Right leaf sprouts and yields two fruits, \"orange\" and \"coconut.\"\n\n";
    // “Right leaf” = leaf #4 (right child of branch #2)
    auto* right_leaf = b2->getRight();
    right_leaf->setLeft(new binary_tree_node<string>("orange"));
    right_leaf->setRight(new binary_tree_node<string>("coconut"));
    print_tree<string>("", root, false, true, true);

    // F) Delete tree.
    cout << "\n\tF) Delete tree.\n";
    delete_tree(root); // your recursive deleter (root becomes dangling if not by-ref)
    cout << "\n";

    
}