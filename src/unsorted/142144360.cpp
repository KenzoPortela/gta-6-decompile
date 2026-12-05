#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144360.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/143bb3740.h"
#include "unsorted/144de7c70.h"

void class_146335b70::vf6(struct s_1404d4da0_38 *a2, struct s_140057c80_38 *a3)
{
    struct class_146335b70 *self = this;
    uint32_t v1, v4;
    struct s_1414fd9c0_0 *v2;
    struct s_142144360_32 *v3;
    void *v5, *v7, *v10;
    uint64_t v6;
    uint8_t v8, v11;
    struct class_146335b70 *v9;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1414fd9c0_0 *)a2->f0x18_64;
    v3 = ((struct s_142144360_32 *)(((char *)((void *)a3)) + 32));
    do {
        v4 = v3->f0x4c_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x50_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v5)) + v6);
            v8 = *(uint8_t *)(((char *)(v7)) + 5616);
            if ((uint8_t)sub_1400c71d0(v8) == 0) {
                v9 = NULL;
                self = (struct class_146335b70 *)(((uint64_t)self & 0xffffffffffffff00) | v8);
            } else {
                self = ((struct class_146335b70 *)(((char *)(v7)) + 64));
                v9 = (*(uint8_t *)(((char *)(v7)) + 1712) & 2) != 0 ? self : NULL;
            }
            if ((*(uint8_t *)(((char *)((void *)v9)) + 129) & 1) == 0) goto continue_b7;
            v10 = ((char *)(v7)) + 1384;
            v11 = *(uint8_t *)v10;
            if ((v11 & 0x20) != 0 || (*(uint8_t *)(((char *)((void *)v9)) + 484) & 2) != 0) {
                sub_1414fd9c0(v2, ((struct s_1400016d0_33 *)(sub_144de7c70(v3->f0x10_32))), ((struct s_140001830_35 *)(((char *)((void *)v3)) + 24)));
                self = (struct class_146335b70 *)((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v10);
            } else {
                self = (struct class_146335b70 *)(((uint64_t)self & 0xffffffffffffff00) | v11);
            }
            if (((uint8_t)(uint64_t)self & 4) != 0) {
                sub_143bb3740(v2, ((struct s_14018d460_32 *)(sub_144de7c70(v3->f0x10_32))));
                self = (struct class_146335b70 *)__clobbered_rcx;
            }
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = ((struct s_142144360_32 *)(((char *)((void *)v3)) + 120));
    } while ((uint64_t)v3 != (uint64_t)a3 + (uint64_t)v1 * 120 + 32);
    return;
}
