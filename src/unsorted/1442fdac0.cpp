#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fdac0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1442fda90.h"
#include "unsorted/144f96a30.h"

void class_1465c9b20::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442fdac0_32 *v1;
    struct s_1442fdac0_33 *v2;
    struct s_1442fdac0_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v12;
    struct s_1442fdac0_35 *v7;
    struct s_1442fdac0_36 *v8;
    struct s_1442fdac0_37 *v9;

    v1 = (struct s_1442fdac0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fdac0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442fdac0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x23416dd)   != 0) {
                        sub_1442fdbb0(((struct s_1403c1420_32 *)(v7)), this->f0x10_32); return;
                    }
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_1442fdac0_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v8 = (struct s_1442fdac0_36 *)v1->f0x10_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1442fdac0_37 *)v8->f0x20_64;
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x10_64;
        v12 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v11)) + v12)));
            if (v7 != NULL) {
                if ((uint8_t)VCALL(v7, 0)(v7, 0x23416dd)   != 0) {
                    sub_1442fdbb0(((struct s_1403c1420_32 *)(v7)), this->f0x10_32); return;
                }
            }
            v12 = v12 + 8;
        } while ((uint64_t)v10 << 3 != v12);
    continue_b17:
        v9 = (struct s_1442fdac0_37 *)v9->f0x28_64;
    } while (v9 != NULL);
    return;
}

void sub_1442fdbb0(struct s_1442fdbb0_0 *a1, uint32_t a2)
{
    if (a1->f0x30_32 == a1->f0x2c_32) {
        a1->f0x28_32 = 0;
    }
    a1->f0x30_32 = a2;
    return;
}
