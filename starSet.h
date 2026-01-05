/*
 * startSet.h
 *
 *  Created on: 05-Jan-2026
 *      Author: rajarshi
 */

#ifndef STARSET_H_
#define STARSET_H_

#include <vector>
#include <polytope.h>

class starSet {
	int n; /*the dimension of the set*/
	std::vector<double> center; /* n dimensional center */
	std::vector<std::vector<double> > v; /*r vectors from R^n*/

	polytope P;
	/* {x | x = c + alpha_1 * v_1 + alpha_2 * v_2 + ... + alpha_r * v_r, where [alpha_1, alpha_2, ..., alpha_r] \in P} */

public:
	starSet();
	virtual ~starSet();
};

#endif /* STARSET_H_ */
