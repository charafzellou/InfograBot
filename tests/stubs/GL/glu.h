// GLU quadric calls used by Robot.cpp; the test counts allocations.
#ifndef STUB_GLU_H
#define STUB_GLU_H
#include <GL/gl.h>
struct GLUquadric { int unused; };
GLUquadric* gluNewQuadric();
void gluDeleteQuadric(GLUquadric* quadric);
inline void gluQuadricTexture(GLUquadric*, GLboolean) {}
inline void gluCylinder(GLUquadric*, GLdouble, GLdouble, GLdouble, GLint, GLint) {}
#endif
