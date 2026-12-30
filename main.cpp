// Builds a small program, prints its honours list, then saves it and loads it back

#include "library.h"

int main() {
    Course networks("Computer Networks", "NET200");
    Course algorithms("Algorithms", "ALG200");

    Student ana("Ana Reyes", "12/04/2005", female, 3.9);
    Student leo("Leo Park", "30/09/2004", male, 3.2);
    Student sam("Sam Okafor", "07/01/2006", other, 3.7);

    Program software("Software");
    software.add_course(networks);
    software.add_course(algorithms);
    software.add_student(ana);
    software.add_student(leo);
    software.add_student(sam);

    ana.add_course(networks);
    ana.add_course(algorithms);
    leo.add_course(networks);
    sam.add_course(algorithms);

    networks.display_students();
    software.honours_list();
    software.save_to_file("software.txt");

    Program copy("Copy");
    copy.load_from_file("software.txt");
    copy.honours_list();
    return 0;
}
