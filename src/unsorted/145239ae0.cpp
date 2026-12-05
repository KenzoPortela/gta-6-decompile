#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145239ae0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14005c400.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400f2070.h"
#include "unsorted/140b1abd0.h"
#include "unsorted/1448aa100.h"
#include "unsorted/145088850.h"

void class_146677d80::vf5(struct s_14005c400_0 *a2)
{
    if ((this->f0x54_32 | this->f0x44_32) == 0) {
        return;
    }
    sub_145239b00(a2, this); return;
}

int32_t sub_145239b00(struct s_145239b00_0 *a1, struct class_146677d80 *a2)
{
    struct s_145239b00_32 *v1;
    struct s_145239b00_33 *v2;
    uint8_t v3, v5;
    void *v4;
    uint64_t v6;
    struct s_145239b00_34 *v7;
    uint32_t v8;

    v1 = (struct s_145239b00_32 *)sub_1400f2070(a1, 1);
    v1->f0x0_64 = (uint64_t)sub_1448b1350;
    v1->f0x8_32 = 0;
    v1->f0xc_16 = 1280;
    v2 = ((struct s_1400715f0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v3 = v2->f0xa_8;
    v2->f0xa_8 = v3 + 1;
    *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3) + 16) = v1;
    v1->f0x8_16 = 1;
    v1->f0x28_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v1->f0x30_64 = a1->f0x30_64;
    v1->f0x38_64 = *(uint64_u *)(a1->f0x28_64 + 128);
    v1->f0x40_64 = ((uint64_t)(sub_145089470(((struct s_14002dec0_33 *)(a1->f0x20_64)))));
    v4 = (void *)a1->f0x28_64;
    v5 = *(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v5 == 255) {
        v6 = 0;
    } else {
        v7 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 16)));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = v7->f0x20_64;
        }
    }
    v1->f0x48_64 = v6;
    v1->f0x50_64 = (uint64_t)a2;
    v8 = a1->f0x10_32;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 0x13148) = v1;
    return v8;
}
