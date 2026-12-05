#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d435d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1407ca390.h"
#include "unsorted/141226960.h"
#include "unsorted/1426f6230.h"
#include "unsorted/143812ec0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145362830.h"

void sub_143d435d0(struct s_143d435d0_0 *a1, struct s_143d435d0_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v7;
    struct s_143d435d0_32 *v2;
    uint64_t v3, v6, v8;
    struct s_143d435d0_33 *v4;
    void *v5;
    struct s_143d435d0_34 *v9;
    struct s_145362830_0 *v10;
    struct class_1462b03e0 *v11;
    uint8_t v12;
    uint8_t local_10a;
    uint8_t local_109[1];
    uint8_t local_108[12];
    uint8_t local_f8[184];

    v1 = a2->f0x4_32;
    local_10a = a3;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143d435d0_32 *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + (v3 << 3) + 8)));
        v5 = ((char *)(a4)) + v3;
        v6 = *(uint64_u *)a1->f0x0_64;
        *(uint8_t *)v5 = 0;
        v7 = v2->f0x304_32;
        v8 = *(uint64_u *)a1->f0x10_64;
        *(uint64_u *)local_108 = v2->f0x308_64;
        *(uint32_u *)&local_108[8] = v7;
        if ((uint8_t)sub_143812ec0(((struct s_143812ec0_0 *)(v2)), ((uint64_t)(local_108)), v4, v6 + 16, v8, ((uint64_t)(((char *)((void *)v2)) + 1128)), local_10a, 0, ((uint64_t)(v5)), 1, ((uint64_t)(local_109))) == 0) {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x18_64));
            if (v9->f0x30_8 != 2) goto continue_b10;
            v10 = (struct s_145362830_0 *)sub_144e9dbe0(v9->f0x9c_32);
            if (v10 != NULL) {
                sub_145362830(v10, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            if ((v2->f0x4e9_8 & 8) != 0) {
                ((struct class_14622a8a0 *)((struct class_14622a8a0 *)local_f8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x18_64)), v4->f0x20_32);
                v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v11->vt->vf1(v11, local_f8, 0);
                class_146209880__dtor((struct class_146209880 *)local_f8);
            }
        } else {
            v12 = *(uint8_t *)v5;
            if ((v12 & 0xc) != 0) {
                *(uint8_t *)v5 = v12 | 0x30;
            }
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < a2->f0x4_32);
    return;
}
