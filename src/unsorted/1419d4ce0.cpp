#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419d4ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/141968c60.h"
#include "unsorted/143b57190.h"
#include "unsorted/144b5d850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e25d0.h"

void class_1466dc680::vf30()
{
    sub_1419d4d10(this);
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 544)));
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}

void sub_1419d4d10(struct class_1466dc680 *a1)
{
    struct s_1419d4d10_32 *v1, *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    uint16_t local_50;
    uint8_t local_48[10];
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1419d4d10_32 *)a1->f0x240_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x240_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1419d4d10_32 *)a1->f0x240_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 576);
            }
            a1->f0x240_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v3 = (struct s_1450caf90_0 *)a1->f0x250_64;
    if (v3 == NULL) {
        return;
    }
    local_38 = (uint64_t)v3;
    *(uint16_u *)&local_48[8] = (uint16_t)sub_1450caf90(v3, &local_38);
    v4 = (struct s_1450caf90_0 *)local_38;
    *(ptr_u *)local_48 = v4;
    if (v4 != NULL) {
        local_50 = (uint16_t)sub_1450caf90(v4, local_48);
    }
    *(ptr_u *)local_30 = &local_50;
    *(ptr_u *)&local_30[8] = (void *)sub_144b5db50;
    *(ptr_u *)&local_30[16] = (void *)sub_143b580a0;
    *(ptr_u *)&local_30[24] = (void *)sub_143b580d0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (v5 != NULL) {
        sub_1452e2b10(v5, local_50);
    }
    a1->f0x250_64 = 0;
    v6 = (struct s_1452e2b10_0 *)local_38;
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)&local_48[8]);
    }
    return;
}
