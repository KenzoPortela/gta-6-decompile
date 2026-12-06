#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141440760.h"
#include "unsorted/140073030.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/1412790a0.h"
#include "unsorted/141279100.h"
#include "unsorted/14147b9f0.h"

void class_146727710::dtor()
{
    struct s_141440780_0 *v1;

    this->vt = (void *)&g_146727710;
    v1 = *(ptr_u *)&g_14875b708;
    if (v1 != NULL) {
        sub_141440780(v1, this); return;
    }
    return;
}

void sub_141440780(struct s_141440780_0 *a1, struct class_146727710 *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v7, v9, v10;
    struct s_141440780_32 *v3;
    void *v4, *v6, *v8;

    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        v4 = (void *)v3->f0x10_64;
        v5 = v3->f0x18_16;
        v6 = v4 + ((uint64_t)v5 << 3);
        if (v5 != 0) {
            v7 = (uint32_t)v5 << 3;
            while (*(uint64_u *)v4 != (uint64_t)a2) {
                if (v7 == 8) {
                    v8 = v6;
                    goto continue_b16;
                }
                v4 = v4 + 8;
                v7 = v7 - 8;
            }
            if (v7 != 8) {
                v9 = 8;
                v8 = v4;
                do {
                    v10 = *(uint64_u *)(v4 + v9);
                    if (v10 != (uint64_t)a2) {
                        *(uint64_u *)v8 = v10;
                        v8 = v8 + 8;
                    }
                    v9 = v9 + 8;
                } while (v7 != v9);
                goto continue_b16;
            }
        }
        v8 = v4;
    continue_b16:
        sub_14147b9f0((void *)v3 + 16, v8, v6);
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}
