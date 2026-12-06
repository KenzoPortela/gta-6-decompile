#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333e690.h"
#include "unsorted/140d11850.h"
#include "unsorted/144d9a260.h"

struct class_1463f90a0 *sub_14333e690(void)
{
    struct class_1463f90a0 *v1;

    v1 = (struct class_1463f90a0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463f90a0;
        *(uint64_u *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 24) = 0x100000000;
        v1->f0x20_64 = 0xffffffff00000001;
        v1->f0x28_32 = 0;
        v1->f0x2c_8 = 0;
    }
    return v1;
}
