#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141484d20.h"
#include "unsorted/140007f80.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1406ec100.h"
#include "unsorted/141484fb0.h"
#include "unsorted/141485010.h"
#include "unsorted/1416726d0.h"
#include "unsorted/1420b7360.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1400773e0.h"

void class_1465bfbc0::vf8()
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
            sub_141484e50(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

uint64_t sub_141484dd0(struct s_141484dd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x14_32 = 0;
        return VCALL(a1, 13)(a1);
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = (void *)a1->f0x58_64;
        if (v5 != NULL) {
            sub_1420b7360(((struct s_1400095e0_32 *)(((char *)(v5)) + 488)), v4);
        }
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    a1->f0x14_32 = 0;
    return VCALL(a1, 13)(a1);
}

void sub_141484e50(struct class_1465bfbc0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 96) == 0) {
            if (*(uint8_t *)(a1->f0x48_64 + 48) == 0) {
                ((struct class_1465bfbc0 *)(a1))->vf9();
            }
        } else if (*(uint8_t *)(a1->f0x48_64 + 48) != 1 || *(uint32_u *)&g_14a95835c == a1->f0xf0_32) {
            sub_141672870(a1, 0);
        } else {
            sub_141484f40(a1);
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

void class_1465bfbc0::vf9()
{
    sub_141484f20(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141484f20(struct class_1465bfbc0 *a1)
{
    a1->f0x30_32 = 1;
    if (a1->f0x58_64 != 0) {
        sub_141484f40(a1); return;
    }
    return;
}

void sub_141484f40(struct class_1465bfbc0 *a1)
{
    uint64_t v1;
    struct s_141484f40_32 *v2;
    void *v3;
    uint64_t local_18;

    v1 = *(uint64_u *)(a1->f0x48_64 + 32);
    if (v1 == 0) {
        v1 = a1->f0x80_64;
    }
    if (v1 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141485010();
        v2 = (struct s_141484f40_32 *)a1->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 88);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)a1)) + 96);
        }
    }
    return;
}
