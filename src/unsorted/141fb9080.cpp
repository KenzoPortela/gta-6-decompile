#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb9080.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1409cad90.h"
#include "unsorted/1429800f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fc59d0.h"
#include "unsorted/145037ab0.h"

void class_146306870::vf13(void *a2, struct s_141fb9080_2 *a3)
{
    int32_t v1;
    struct s_141fb9080_32 *v2;
    uint64_t v3, v4, v10, v11, v12, v14;
    uint32_t v5, v6, v8, v9;
    void *v7;
    struct s_144e91330_0 *v13;

    if (this->f0x48_32 == 1) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            v2 = (struct s_141fb9080_32 *)a3->f0x0_64;
            v3 = (int64_t)v1 * 176;
            do {
                if ((v2->f0x8a_16 & 0x2400) == 8192) {
                    sub_142980120(this, ((struct s_1429800f0_2 *)(v2)), ((struct s_140a6eb60_34 *)(*(uint64_u *)a2)));
                    v2->f0x8a_16 = ((uint32_t)v2->f0x8a_16 & 0xffffcfff) | 0x1000;
                }
                v2 = ((struct s_141fb9080_32 *)(((char *)((void *)v2)) + 176));
                v3 = v3 - 176;
            } while (v3 != 0);
        }
    }
    v4 = sub_145037ab0();
    v5 = this->f0x5c_32;
    v6 = (uint32_t)v4 + 1;
    if (v5 == v6) {
        v7 = NULL;
    } else {
        v8 = v5;
        for (;;) {
            if (v8 == 0) {
                v9 = this->f0x5c_32;
                this->f0x5c_32 = v9 == 0 ? v6 : v9;
                if (-v9 == 0) {
                    v7 = ((char *)((void *)this)) + 92;
                    break;
                }
            }
            pause();
            v8 = this->f0x5c_32;
        }
    }
    if (this->f0x10_16 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 << 3;
            if (*(uint64_u *)(this->f0x28_64 + v12) != 0) goto continue_b8;
            if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(this->f0x38_64 + v11))) == 0) goto continue_b8;
            v13 = (struct s_144e91330_0 *)sub_1400bf810(*(uint64_u *)(this->f0x8_64 + v12), 0, 0);
            if (v13 != NULL) {
                v14 = ((uint64_t)(sub_144e91330(v13)));
                *(uint64_u *)(this->f0x28_64 + v12) = v14;
            }
        continue_b8:
            v10 = v10 + 1;
            v11 = v11 + 16;
        } while (v10 < this->f0x10_16);
    }
    if (v7 != NULL) {
        *(uint32_u *)v7 = 0;
    }
    return;
}
