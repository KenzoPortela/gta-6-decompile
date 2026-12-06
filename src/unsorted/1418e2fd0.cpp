#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e2fd0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414e6900.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/14529f340.h"

void sub_1418e2fd0(struct class_146405970 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (void *)a1 + 272;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(local_4c8);
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(local_4c8);
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(local_4e8, 0);
        sub_1405bd790(local_4e8, v2);
        sub_14087ac80(local_4e8, 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(local_4e8, 0xffffffff);
        sub_140f20540(v1, local_410, local_380);
        sub_140f20b70((void *)a1 + 784, local_410);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}
