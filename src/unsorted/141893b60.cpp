#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141893b60.h"
#include "unsorted/140bdc940.h"
#include "unsorted/1436458e0.h"
#include "unsorted/1436459d0.h"

void class_14647e040::vf4()
{
    sub_140bdc940(this);
    sub_141893bd0(this);
    sub_141893b90(this->f0x3c_32, ((void *)(this->f0x40_64))); return;
}

void sub_141893b90(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            sub_1436458e0(((struct s_1400065c0_32 *)(*(uint64_u *)(((char *)(a2)) + v1))));
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) break;
        }
    }
    return;
}

void sub_141893bd0(struct class_14647e040 *a1)
{
    struct s_141893bd0_32 *v1;
    struct s_141893bd0_33 *v2;
    uint32_t v3, v8;
    void *v4, *v6;
    uint64_t v5, v10;
    struct class_146483c80 *v7;
    struct s_141893bd0_34 *v9;

    v1 = (struct s_141893bd0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141893bd0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b12;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v4)) + v5);
                if (v6 != NULL) {
                    if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   != 0) goto L_b6;
                }
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b12:
            v2 = (struct s_141893bd0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
    v6 = NULL;
L_b6:
    v7 = (struct class_146483c80 *)a1->f0x30_64;
    v8 = v7->f0x14_32;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_141893bd0_34 *)v7->f0x18_64;
    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 6);
    do {
        if (v9->f0x0_8 == 1) {
            sub_1436459d0(a1, v6, ((struct s_140003ab0_36 *)(v9)));
        }
        v9 = ((struct s_141893bd0_34 *)(((char *)((void *)v9)) + 72));
        v10 = v10 - 72;
    } while (v10 != 0);
    return;
}
