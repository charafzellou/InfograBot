// Minimal OpenGL declarations so the drawing code builds without a display.
#ifndef STUB_GL_H
#define STUB_GL_H
typedef unsigned int GLenum;
typedef unsigned int GLuint;
typedef int GLint;
typedef int GLsizei;
typedef float GLfloat;
typedef double GLdouble;
typedef unsigned char GLboolean;
#define GL_TRUE 1
#define GL_QUADS 0x0007
#define GL_LIGHTING 0x0B50
#define GL_TEXTURE_2D 0x0DE1
#define GL_NEAREST 0x2600
#define GL_TEXTURE_MAG_FILTER 0x2800
#define GL_TEXTURE_MIN_FILTER 0x2801
#define GL_TEXTURE_WRAP_S 0x2802
#define GL_TEXTURE_WRAP_T 0x2803
inline void glBegin(GLenum) {}
inline void glEnd() {}
inline void glEnable(GLenum) {}
inline void glDisable(GLenum) {}
inline void glPushMatrix() {}
inline void glPopMatrix() {}
inline void glBindTexture(GLenum, GLuint) {}
inline void glTexParameteri(GLenum, GLenum, GLint) {}
inline void glTexCoord2f(GLfloat, GLfloat) {}
inline void glColor4f(GLfloat, GLfloat, GLfloat, GLfloat) {}
inline void glVertex3f(GLfloat, GLfloat, GLfloat) {}
inline void glTranslatef(GLfloat, GLfloat, GLfloat) {}
inline void glRotatef(GLfloat, GLfloat, GLfloat, GLfloat) {}
inline void glRotated(GLdouble, GLdouble, GLdouble, GLdouble) {}
inline void glScalef(GLfloat, GLfloat, GLfloat) {}
#endif
