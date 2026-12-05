#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143604fc0.h"
#include "unsorted/141834350.h"
#include "unsorted/141834370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a2150.h"

void sub_143604fc0(struct s_143604fc0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a1 + 64)))->dtor();
    a1->f0x8_64 = (uint64_t)&g_146478358;
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
