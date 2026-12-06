#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143211610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a60f60.h"

struct class_1463dacb0 *sub_143211610(void)
{
    struct class_1463dacb0 *v1;

    v1 = (struct class_1463dacb0 *)sub_144d9c160(176, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_1463dacb0;
        sub_145a60f60((void *)v1 + 32);
        v1->f0x80_8 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x98_8 = 0;
        v1->f0x9c_32 = 0;
        v1->f0xa0_16 = 0;
    }
    return v1;
}
