#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a0a00.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14056e730.h"
#include "unsorted/141c2c410.h"
#include "unsorted/142f65580.h"

void class_1463a0480::vf1(struct s_1415a0a00_1 *a2)
{
    struct s_1415a0a00_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1415a0a00_32 *)a2->f0x8_64;
    v2 = a2->f0x18_32;
    v3 = (void *)v1->f0x38_64;
    if ((uint8_t)sub_1415a0a70(((void *)(this->f0xa8_64)), this->f0xb0_32, v3, v2) != 0) {
        v4 = sub_142f657b0(v2);
        sub_141c2c410(this, *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0), v1->f0x18_64, (uint32_t)v4); return;
    }
    return;
}

int8_t sub_1415a0a70(void *a1, uint32_t a2, void *a3, int32_t a4)
{
    uint32_t v1;
    struct s_1415a0a70_32 *v2;
    uint8_t v3;
    bool v4;

    if (a4 > 391984249) {
        if (a4 > 1154690487) {
            if (a4 != 1682635966 && a4 != 1154690488) {
                return 0;
            }
        } else if (a4 != 391984250 && a4 != 1136075915) {
            return 0;
        }
    } else if (a4 > -455129388) {
        if (a4 != -455129387 && a4 != 0) {
            return 0;
        }
    } else if (a4 != -1131150392 && a4 != -985869509) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a3 != NULL ? (uint64_t)a3 + 8 : (uint64_t)&g_14671a1d0);
    v2 = ((struct s_1415a0a70_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v1 % a2) << 3))));
    v3 = 0;
    for (;;) {
        if (v2 == NULL) {
            return v3;
        }
        v4 = v1 == v2->f0x0_32;
        v3 = v4;
        if (v4) {
            return v3;
        }
        v2 = (struct s_1415a0a70_32 *)v2->f0x8_64;
    }
}
