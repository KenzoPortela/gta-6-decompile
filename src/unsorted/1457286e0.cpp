#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457286e0.h"
#include "unsorted/1401fef90.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140b268c0.h"
#include "unsorted/1410984c0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f39a00.h"

void sub_1457286e0(struct class_14666b350 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1457286e0_33 *v3;
    uint128_t v4;
    void *v5;
    struct class_146669e00 *v6;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (uint8_t)sub_144da28f0(v1);
    if (v2 == 1) {
        v3 = (struct s_1457286e0_33 *)sub_144f3a1d0(v1);
        if (v3 == NULL) {
            v4 = 0x3eb2b8c2;
        } else {
            v5 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v3->f0x1420_64)), v3->f0x14c0_32);
            if (v5 == NULL) {
                v4 = 0x3eb2b8c2;
            } else if ((uint8_t)VCALL(v5, 29)(v5)   != 0) {
                v4 = 0x40490fdb;
            } else {
                v4 = 0x3eb2b8c2;
            }
        }
    } else {
        v4 = 0x40490fdb;
    }
    v6 = (struct class_146669e00 *)sub_14130ca10();
    if (v6 != NULL) {
        ((struct class_146669e00 *)(v6))->ctor(v2 ^ 1, 0, v4);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v6)), 0);
    sub_144ecf9b0(); return;
}
