#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c1ad0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/1418aef80.h"
#include "unsorted/142ee1350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

void class_1463e5b30::vf6()
{
    struct s_142ee19e0_2 *v1;

    v1 = (struct s_142ee19e0_2 *)sub_140081790(this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    sub_142ee28e0(v1);
    sub_1432c1b20(this->f0x8_32); return;
}

struct class_14659e650 *class_1463e5b30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b06d38));
}

void sub_1432c1b20(uint32_t a1)
{
    struct s_1432c1b20_32 *v1;
    struct s_1432c1b20_33 *v2;
    uint32_t v3, v9, v10;
    void *v4, *v5, *v8;
    uint64_t v6, v7, v11, v12, v13;

    v1 = (struct s_1432c1b20_32 *)sub_140081790(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922fc0));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = ((char *)(v4)) + v7;
                v9 = *(uint32_u *)v8;
                if ((v9 == 0 ? (uint64_t)v9 : (uint64_t)v5 + v9) == (uint64_t)v1) break;
                v7 = v7 + 4;
                if (v6 == v7) goto L_b11;
            }
            if (v6 - 4 == v7) {
                v10 = v3;
            } else {
                memmove(v8, ((char *)(v8)) + 4, v6 - v7 - 4);
                v10 = v2->f0x14_32;
            }
            v2->f0x14_32 = v10 - 1;
            v2->f0x22_8 = 1;
            v2->f0x21_8 = v2->f0x20_8;
        }
    }
L_b11:
    v1->f0x64_32 = 0;
    v11 = v1->f0x68_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v1->f0x54_32 = 0;
    v12 = v1->f0x58_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x50_32 = 0;
    v1->f0x58_64 = 0;
    v1->f0x44_32 = 0;
    v13 = v1->f0x48_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->dtor();
    sub_144d9c130(((uint64_t)(v1))); return;
}
