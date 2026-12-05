#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142539120.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140692440.h"
#include "unsorted/14076f860.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452da330.h"

void sub_142539120(struct class_1461fb430 *a1, struct s_142539120_1 *a2)
{
    struct s_142539120_32 *v1;
    struct s_142539120_33 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_142539120_32 *)a2->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142539120_33 *)sub_144f39fd0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1452da330(a2, 0xffffffff);
        if (a1->f0x34_32 != 0) {
            v4 = 0;
            v5 = 4;
            do {
                sub_144f39f60(v2->f0x1fe8_64, *(uint32_u *)(a1->f0x38_64 + v5), v4 < (uint32_t)v3);
                v4 = v4 + 1;
                v5 = v5 + 24;
            } while (v4 < a1->f0x34_32);
        }
    }
    return;
}
