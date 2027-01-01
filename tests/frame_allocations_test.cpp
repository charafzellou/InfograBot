// Draws frames against stubbed OpenGL and checks that nothing stays allocated.
#include <cstdio>
#include <cstdlib>
#include <new>

#include "Map.h"
#include "Robot.h"

static long live_objects = 0;
static long live_quadrics = 0;

void* operator new(std::size_t size)
{
    ++live_objects;
    return std::malloc(size);
}
void operator delete(void* pointer) noexcept
{
    if (pointer) { --live_objects; std::free(pointer); }
}
void operator delete(void* pointer, std::size_t) noexcept { operator delete(pointer); }

GLUquadric* gluNewQuadric() { ++live_quadrics; return static_cast<GLUquadric*>(std::malloc(sizeof(GLUquadric))); }
void gluDeleteQuadric(GLUquadric* quadric) { --live_quadrics; std::free(quadric); }

unsigned int SOIL_load_OGL_texture(const char*, int, unsigned int, unsigned int) { return 1; }

int main()
{
    Map map;
    map.LoadTextures();
    const long before = live_objects;
    for (int frame = 0; frame < 100; ++frame)
        map.DrawGround();

    const long objects = live_objects - before;
    std::printf("after 100 frames: %ld objects, %ld quadrics still allocated\n", objects, live_quadrics);
    return (objects == 0 && live_quadrics == 0) ? 0 : 1;
}
