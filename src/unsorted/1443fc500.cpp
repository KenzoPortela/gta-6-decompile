#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fc500.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/1405d1950.h"
#include "unsorted/144ae17d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145071840.h"
#include "unsorted/14519f120.h"

void sub_1443fc500(void)
{
    struct class_1465fce70 *v1;

    v1 = (struct class_1465fce70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465fce70 *)(v1))->ctor();
    }
    return;
}

void sub_1443fc530(uint64_t a1, struct class_1465fce70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fce70 *)(a2))->ctor(); return;
}

struct class_1465fce70 *class_1465fce70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fce70_vtbl *)((void *)&g_1465fce70));
    this->f0x18_64 = 0;
    return this;
}

struct class_1465fce70 *class_1465fce70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465fce70__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x5ac641af);
}

void *class_1465fce70__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5ac641af;
    return a2;
}

uint64_t class_1465fce70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fc5d0_32 *v1;
    struct s_1443fc5d0_33 *v2;
    void *v3, *v5;
    uint32_t v4;
    uint64_t v6;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[44];
    uint8_t local_130[264];

    if (this->f0x18_64 == 0) {
        return 0;
    }
    v1 = (struct s_1443fc5d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fc5d0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 != NULL) {
        sub_145071840(((struct s_1400ff690_0 *)(local_178)));
        local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_198, local_188);
        if ((uint8_t)sub_144ae17d0(((struct class_1466d26b0 *)(((char *)(v3)) + 7600)), ((struct s_14048a690_39 *)(local_178)), local_188) != 0) {
            v4 = *(uint32_u *)&local_178[40];
            if (sub_144f200a0(v4) != 0) {
                memcpy(local_130, a2, 264);
                v5 = (void *)sub_144f200a0(v4);
                sub_144ed0120(local_130, this->f0x14_32, v5);
                v6 = sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_130)));
                return v6;
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1465fce70__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d17910));
}

void class_1465fce70::dtor()
{
    void *v1;

    this->vt = ((struct class_1465fce70_vtbl *)((void *)&g_1465fce70));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    return;
}
