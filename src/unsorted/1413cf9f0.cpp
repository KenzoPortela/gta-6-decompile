#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413cf9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140033cc0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005ab20.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/144f80120.h"
#include "unsorted/1455db8cc.h"

void class_1465164c0::vf2(uint64_t a2, struct class_146202ec0 *a3)
{
    sub_1413cfa10(a3, this->f0x18_32, this->f0x10_32); return;
}

void sub_1413cfa10(struct s_1413cfa10_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1413cfa10_35 *v1;
    struct s_1413cfa10_36 *v2;
    uint64_t v3;
    void *v4;

    if ((uint8_t)sub_144f80120(a1, a3) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_1413cfa10_36 *)a1->f0x40_64;
    if (v2 == NULL) {
        v3 = *(uint32_u *)(a1->f0x10_64 + 8);
    } else {
        v3 = (v2->f0xa_32 & 0x7fffff) * 3;
    }
    if (v1->f0x12320_64 != 0) {
        v1->f0x12320_64 = 0;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x80;
    }
    if (v1->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v1)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v1)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 0x12618) = v256(0, 0, 0, 0);
        v1->f0x12523_8 = v1->f0x12523_8 | 0x20;
    }
    v1->f0x12530_32 = 0;
    sub_144f54050(v1, v3, ((void *)(a2)), 0);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v4 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v4 & 0xe000000) != 0x2000000) {
        sub_140037a50(v4, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
