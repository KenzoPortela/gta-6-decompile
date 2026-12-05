#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fb510.h"
#include "unsorted/14001a900.h"
#include "unsorted/140057650.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141c47850.h"
#include "unsorted/1423895a0.h"
#include "unsorted/1456fb590.h"

void sub_1456fb510(struct s_1456fb510_0 *a1)
{
    struct s_1456fb510_32 *v1;
    uint64_t v2;
    struct s_141c47850_0 *v3;
    uint8_t local_24[4];

    v1 = (struct s_1456fb510_32 *)a1->f0x28_64;
    sub_1414f55e0(local_24);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_24)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct class_14659e650 *)(*(ptr_u *)&g_146879c48));
        if (v3 != NULL) {
            ((struct class_14659e650 *)(v3))->sub_1456fb590(((char *)((void *)a1)) + 8);
        }
    }
    return;
}
