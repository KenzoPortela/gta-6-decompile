#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459452a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133500.h"
#include "unsorted/14360f9c0.h"
#include "unsorted/14360fb80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145302b30.h"
#include "unsorted/14532e230.h"

void class_146477760::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1459452a0_32 *v1;
    void *v2, *v5;
    struct s_1459452a0_33 *v3;
    struct s_14532e230_0 *v4;
    uint8_t local_12[2];

    v1 = (struct s_1459452a0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_145945380(((struct s_1402111d0_36 *)(v1->f0x10_64)), ((struct s_145945380_1 *)(v1->f0x18_64)));
    if (v2 != NULL) {
        sub_145945340(v2, this->f0x10_32);
    }
    v3 = (struct s_1459452a0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14532e230_0 *)sub_144f013e0(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_145302b30(local_12, 1);
        v5 = (void *)sub_14532e230(v4);
        if (v5 != NULL) {
            sub_145945360(v5, this->f0x10_32);
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return;
}

void *sub_145945340(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    return a1;
}

void *sub_145945360(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 4808;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    return a1;
}

void *sub_145945380(struct s_145945380_0 *a1, struct s_145945380_1 *a2)
{
    struct s_145945380_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    if (a2 != NULL) {
        v1 = (struct s_145945380_32 *)a2->f0x20_64;
        for (;;) {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)v1->f0x10_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v3)) + v4);
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0x4ce01a00)   != 0) {
                        return v5;
                    }
                }
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        continue_b7:
            v1 = (struct s_145945380_32 *)v1->f0x28_64;
            if (v1 == NULL) {
                return NULL;
            }
        }
    }
    if (a1 != NULL) {
        return sub_14360f9c0(((struct s_14360f9c0_0 *)(a1->f0x20_64)));
    }
    return NULL;
}
