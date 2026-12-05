#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e73aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1417b5120.h"

void class_1466826f0::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    if (a2 != NULL && a2->f0x0_8 == 39) {
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v2, v1);
        this->f0xe0_64 = (uint64_t)a2;
        v3 = *(uint32_u *)&g_149eddca0 + 1;
        *(uint32_u *)&g_149eddca0 = v3;
        this->f0xe8_32 = v3;
    }
    return;
}
