#define _USE_MATH_DEFINES
#include <cmath>

#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace nsDod;
using namespace nsVar;

void nsSum::sum() {
	n = 0;
	a = -x;
	s = M_PI / 2 + a;
	do {
		n++;
		nsDod::dod();
		s += a;
	} while (abs(a) >= eps);
}