#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d325c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d31cf0.h"
#include "unsorted/142d32400.h"
#include "unsorted/144ae1930.h"
#include "unsorted/144ae1980.h"
#include "unsorted/144da6540.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"

void class_146374ef0::vf8(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d325c0_32 *v1;
    struct s_142d325c0_33 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    void *v5, *v10, *v13;
    v256_t v6, v7, v11, v12;
    uint16_t v8;
    uint64_t v9;
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint8_t local_70[80];

    v1 = (struct s_142d325c0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d325c0_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1450caf90_0 *)sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v3 == NULL) {
        return;
    }
    *(ptr_u *)local_70 = v3;
    sub_1450caf90(v3, local_70);
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_70));
    v5 = ((char *)((void *)v2)) + 64;
    if ((void *)v5 != local_70) {
        sub_145302dc0(v5, v4);
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_70));
    }
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_70);
    }
    if (this->f0x28_8 == 1) {
        *(uint64_u *)local_70 = 0x3f80000000003009;
        *(uint64_u *)&local_70[8] = 0x1d4c00001d4c0;
        *(uint32_u *)&local_70[16] = 0;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[20])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[40])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[60])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_70[20])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_70[40])));
        v6 = *(v256_u *)local_70;
        v7 = *(v256_u *)&local_70[32];
        *(v256_u *)&local_a8[16] = *(v256_u *)&local_70[48];
        *(v256_u *)local_a8 = v7;
        *(v256_u *)local_c8 = v6;
        v8 = v2->f0xf8_16;
        if (v8 != v2->f0xfa_16) {
            v9 = v8;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 240)), (uint64_t)v8 + 16, v8);
            v9 = v2->f0xf8_16;
        }
        v10 = (void *)v2->f0xf0_64;
        v2->f0xf8_16 = v9 + 1;
        v11 = *(v256_u *)local_c8;
        v12 = *(v256_u *)local_a8;
        v13 = ((char *)(v10)) + ((uint32_t)((uint64_t)(uint16_t)v9 * 5) << 4);
        *(v256_u *)(((char *)(v13)) + 48) = *(v256_u *)&local_a8[16];
        *(v256_u *)(((char *)(v13)) + 32) = v12;
        *(v256_u *)v13 = v11;
    }
    return;
}
