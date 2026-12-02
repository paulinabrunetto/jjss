#ifndef GESTOR_H
#define GESTOR_H
#include <vector>
#include "competencia.h"
using namespace std;

class gestor {
public:
	gestor();
	competencia verCompetencia(int s);
private:
	vector<competencia> v;
};

#endif

