#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440339b0.h"
#include "unsorted/14003b530.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14198d1d0.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141c2abe0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458132c0.h"

void class_14658fe50::ctor_20()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fd40));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

void class_14658fd40__vf10(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141c2abe0(a2);
    sub_144d9c130(((uint64_t)(a2))); return;
}

void class_14658fd40::vf29(uint32_t a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v9, v10, v11;
    bool v12;

    v1 = (void *)sub_14003b530(((struct class_146306520 *)(this)), a2);
    v2 = (void *)this->f0x80_64;
    if (((v2 != NULL) & (this->f0x90_64 != 0)) == 1) {
        v3 = this->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                v7 = *(uint32_u *)v6;
                if (v7 != 0 && *(uint32_u *)(((char *)(v6)) + 4) == (v4 != 0x3fffff ? v4 : 0xffffffff)) {
                    sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)), v7);
                    goto L_b8;
                }
                v5 = v5 + 12;
            } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v5);
        }
    }
L_b8:
    if (v1 == NULL) {
        return;
    }
    sub_144033b70(((char *)(v1)) + 8);
    v8 = ((uint64_t)v1 - this->f0x38_64) / this->f0x40_32;
    v9 = this->f0x60_64 + (v8 >> 3);
    *(uint8_t *)v9 = *(uint8_t *)v9 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7));
    v10 = this->f0x58_64;
    this->f0x48_32 = this->f0x48_32 - 1;
    for (;;) {
        *(uint32_u *)(this->f0x38_64 + this->f0x40_32 * v8) = v10;
        v11 = this->f0x58_64;
        v12 = v10 == v11;
        this->f0x58_64 = v12 ? ((v10 & 0xffffffff00000000) | v8) + 0x100000000 : v11;
        if (v10 != v11) {
            v10 = v12 ? v10 : v11;
        } else {
            break;
        }
    }
    if (this->f0x50_64 != 0) {
        sub_140189080(((struct class_146628a10 *)(((char *)((void *)this)) + 56)), v1); return;
    }
    return;
}

void sub_144033b70(void *a1)
{
    sub_145813300(a1); return;
}

struct class_14658fe50 *sub_144033b80(struct class_14658fe50 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0xc0_64 = 0;
    ((struct class_14658fe50 *)(a1))->ctor_20();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
