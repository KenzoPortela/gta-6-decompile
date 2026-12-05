#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc3310.h"
#include "unsorted/140127220.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140392950.h"
#include "unsorted/140d2ac60.h"
#include "unsorted/140d2b3a0.h"
#include "unsorted/145e547e0.h"

void class_146627d10::sub_141cc3310(struct s_140d2ac60_1 *a2)
{
    struct s_141cc3310_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v7;
    void *v4;
    uint32_t v5;
    uint8_t v8;
    uint64_t local_20;

    v1 = (struct s_141cc3310_32 *)sub_140d2b170(*(uint8_t *)a2->f0x0_64);
    local_20 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140d2af60(v1, this, a2, 0) == 0) {
        sub_140d2acc0(v1);
        VCALL(v1, 0)(v1, 1); return;
    }
    if (a2->f0x99_8 == 0) {
        if ((uint8_t)this->vt->vf25(this)   != 0 && *(uint8_t *)(*(uint64_u *)&g_14ab73228 + 650) != 1) {
            sub_140d2acc0(v1);
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    if ((uint8_t)sub_140d2b3a0(v1, ((struct s_1400668b0_32 *)(a2))) == 0) {
        sub_140d2acc0(v1);
        VCALL(v1, 0)(v1, 1); return;
    }
    v2 = this->f0x564_32;
    v3 = v1->f0x4a8_32;
    v4 = (void *)this->f0x568_64;
    if (v3 >= 0) {
        v5 = v2;
        for (;;) {
            v6 = v2 - 1;
            if (v2 == 0) {
                v2 = v5;
                break;
            }
            v7 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + (v6 << 3)) + 1192);
            v8 = (v7 > v3) & (v7 != -1);
            v5 = v5 - v8;
            if (v8 == 0) {
                v2 = v5;
                break;
            }
            v2 = v6;
        }
    }
    sub_145e547e0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 1376)), ((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3), &local_20);
    return;
}
