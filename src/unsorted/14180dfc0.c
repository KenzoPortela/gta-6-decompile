#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180dfc0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140a57820.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"
#include "unsorted/1455311d0.h"
#include "unsorted/1456e9e70.h"

void class_146638320__vf4(struct class_146638320 *self, void *a2, void *a3, uint64_t a4)
{
    struct s_14180dfc0_32 *v1;
    uint64_t v2, v4, v9;
    void *v3, *v6;
    uint8_t v5;
    struct s_1456e9e70_0 *v7;
    int64_t v8;

    if (self->f0x40_32 == 0) {
        v1 = (struct s_14180dfc0_32 *)self->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        v2 = *(uint64_u *)(v1->f0x10_64 + 32);
        if (v2 != (uint64_t)sub_1455311d0) {
            ((fn_t)v2)((void *)v1 + 16, a2, a3); return;
        }
        sub_1455311d0((void *)v1 + 16, a2, a3, a4); return;
    }
    v3 = (void *)self + 32;
    sub_14515adb0(v3);
    if ((uint32_t)a4 == 0) {
        sub_14515ada0(v3); return;
    }
    a4 = (uint32_t)a4;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = a2 + (v4 << 3);
        if (*(uint64_u *)v6 == 0) {
            v7 = (struct s_1456e9e70_0 *)self->f0x18_64;
            v8 = sub_1456e9e70(v7, *(uint32_u *)(a3 + (v4 << 2)));
            if (v8 < 0) {
                v4 = v4 + 1;
                if (v4 != a4) {
                    v5 = 1;
                    continue;
                }
                sub_14515ada0(v3);
                break;
            }
            v9 = (uint64_t)v7 + v8 * 24 + 32;
            sub_14503e5b0(*(uint64_u *)v9);
            *(uint64_u *)v6 = *(uint64_u *)v9;
        }
        v4 = v4 + 1;
        if (a4 == v4) {
            sub_14515ada0(v3);
            if ((v5 & 1) != 0) break;
            return;
        }
    }
    v1 = (struct s_14180dfc0_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(v1->f0x10_64 + 32);
    if (v2 != (uint64_t)sub_1455311d0) {
        ((fn_t)v2)((void *)v1 + 16, a2, a3); return;
    }
    sub_1455311d0((void *)v1 + 16, a2, a3, a4); return;
}
