#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b10be0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141a93840.h"
#include "unsorted/1442702e0.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1452a1570.h"
#include "unsorted/14583d2c0.h"

void class_1465bfc30::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if ((uint32_t)this->vt->vf2(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_141b10c90(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void sub_141b10c90(struct class_1465bfc30 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 96) == 0) {
            if (*(uint8_t *)(a1->f0x48_64 + 48) == 0) {
                ((struct class_1465bfc30 *)(a1))->vf9();
            }
        } else if (*(uint8_t *)(a1->f0x48_64 + 48) != 1 || *(uint32_u *)&g_14a95835c == a1->f0xa0_32) {
            sub_141b10d30(a1);
        } else {
            sub_14583d350(a1);
        }
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

uint128_t sub_141b10d30(struct class_1465bfc30 *a1)
{
    struct class_146650190 *v1;
    uint128_t v2;
    uint32_t local_14;

    v1 = (struct class_146650190 *)a1->f0x48_64;
    v2 = sub_1452a1570(v1->f0x28_32);
    local_14 = v2;
    if (v1->f0x38_64 != 0) {
        sub_1442702e0(a1, &local_14);
        v2 = local_14;
    }
    a1->f0x78_32 = v2;
    return v2;
}
