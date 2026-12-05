#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba11a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140fdaf20.h"
#include "unsorted/140fdb110.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450c1870.h"
#include "unsorted/1451adff0.h"

uint64_t class_1461df0f0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141ba11a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fc710)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b30));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1461d81c0 *)((struct class_1461d81c0 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc710)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc710)));
    return (uint64_t)v8;
}

struct class_1461d81c0 *class_1461d81c0::ctor(uint64_t a2)
{
    struct class_1461d81c0 *self = this;
    uint32_t v1;
    v256_t v2, v3, v4, v5, v6;
    uint8_t local_508[40];
    uint8_t local_4e0[1224];

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_1461d81c0_vtbl *)((void *)&g_1461d81c0));
    self->f0x6b0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1720) = 0;
    self->f0x6c8_64 = (uint64_t)self + 1744;
    self->f0x6c0_32 = 6;
    self->f0x700_64 = 128;
    self->f0x908_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_508)));
    if (*(uint8_t *)(*(uint64_u *)local_508 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 160, local_508, 1264);
    } else {
        *(v256_u *)&self->f0xa0_64 = *(v256_u *)local_508;
        self->f0xc0_64 = 256;
        v1 = *(uint32_u *)&local_508[36];
        if (v1 != 0) {
            if (v1 >= 257) {
                self->f0xc0_32 = v1;
            }
            memcpy(((char *)((void *)self)) + 200, local_4e0, (uint64_t)v1 << 2);
            self->f0xc4_32 = v1;
        }
        v2 = *(v256_u *)&local_4e0[1024];
        v3 = *(v256_u *)&local_4e0[1056];
        v4 = *(v256_u *)&local_4e0[1088];
        *(v256_u *)(((char *)((void *)self)) + 1301) = *(v256_u *)&local_4e0[1101];
        *(v256_u *)(((char *)((void *)self)) + 1288) = v4;
        *(v256_u *)(((char *)((void *)self)) + 1256) = v3;
        *(v256_u *)(((char *)((void *)self)) + 1224) = v2;
        v5 = *(v256_u *)&local_4e0[1144];
        v6 = *(v256_u *)&local_4e0[1192];
        *(v256_u *)(((char *)((void *)self)) + 1376) = *(v256_u *)&local_4e0[1176];
        *(v256_u *)(((char *)((void *)self)) + 1344) = v5;
        *(v256_u *)(((char *)((void *)self)) + 1392) = v6;
    }
    self->f0xa0_64 = (uint64_t)self + 1344;
    *(uint128_t *)(((char *)((void *)self)) + 2320) = 0;
    self->f0x920_64 = 0;
    self->f0x928_32 = 0xffffffff;
    self->f0x92c_16 = 32;
    self->f0x92e_16 = 0;
    self->f0x930_32 = 0;
    self->f0x934_8 = 0;
    self->f0x940_64 = 0;
    self->f0x948_64 = 0xffffffff00000000;
    self->f0x950_32 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 2392)));
    return self;
}
