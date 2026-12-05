#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2200.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14184cce0.h"
#include "unsorted/141980e20.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14529f340.h"

uint64_t sub_1444d2200(struct s_1444d2200_0 *a1, struct s_145224ba0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14529f360_0 *v2;
    uint64_t v3;
    uint8_t local_178[20];
    uint8_t local_158[164];
    uint8_t local_a8[144];

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        v2 = (struct s_14529f360_0 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v2 != NULL) {
            *(ptr_u *)local_178 = (void *)&g_1466e16e8;
            sub_14087ac50(local_158);
            *(ptr_u *)local_178 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_178[16] = 0x471c4000;
            sub_1411f2c10(local_158);
            v3 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_158[112] = 0;
            *(uint64_u *)&local_158[136] = v3;
            *(uint64_u *)&local_158[120] = 0;
            *(uint32_u *)&local_158[160] = 0xbf800000;
            *(uint32_u *)&local_158[152] = 0;
            sub_14087ac80(local_178, 0);
            sub_141980e20(local_178, a2);
            sub_14087ac80(local_178, 1);
            class_1461bf888__ctor_5((struct class_1461bf888 *)local_a8);
            v2 = (struct s_14529f360_0 *)sub_14184cce0(v2, local_178, local_a8);
        }
    }
    return (uint64_t)v2;
}
