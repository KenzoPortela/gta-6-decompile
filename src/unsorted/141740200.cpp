#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141740200.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/140d60310.h"
#include "unsorted/140dc6740.h"
#include "unsorted/1416f8420.h"
#include "unsorted/141740300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

void sub_141740200(struct s_141740200_0 *a1)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v8;
    uint32_t v5;

    sub_141740300(((struct s_1402f2cc0_37 *)(((char *)((void *)a1)) + 592)));
    v1 = (void *)a1->f0x388_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 3) + (v3 << 5);
            do {
                sub_144e510e0(((struct class_1463708a0 *)(((char *)(v1)) - 40 + v4)));
                v4 = v4 - 40;
            } while (v4 != 0);
        }
        sub_140108890(v2);
    }
    a1->f0x490_64 = (uint64_t)&g_1466c6ff0;
    v5 = a1->f0x4c4_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)a1)) + 1232;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 80;
            v7 = v7 - 80;
        } while (v7 != 0);
    }
    a1->f0x4c0_64 = 4;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 928)));
    a1->f0x294_32 = 0;
    v8 = a1->f0x298_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x290_32 = 0;
    a1->f0x298_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
