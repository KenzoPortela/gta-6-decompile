#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874d20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140692440.h"
#include "unsorted/140765e40.h"
#include "unsorted/141750880.h"
#include "unsorted/1417508b0.h"
#include "unsorted/14419d090.h"
#include "unsorted/144f97130.h"

struct class_1465b0ac0 *class_146640840::vf2()
{
    struct class_1465b0ac0 *v1;

    v1 = (struct class_1465b0ac0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465b0ac0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0ac0 *class_1465b0ac0::ctor(struct class_146640840 *a2)
{
    void *v1;
    struct s_145874d50_32 *v2;
    uint32_t v3, v4;
    uint128_t local_28;

    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->ctor(((struct class_1466481a0 *)(a2)));
    this->vt = ((struct class_1465b0ac0_vtbl *)((void *)&g_1465b0ac0));
    this->f0x50_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 88;
    *(uint128_u *)v1 = 0;
    this->f0x68_32 = 0x3f800000;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x58_64)));
    v2 = (struct s_145874d50_32 *)this->f0x60_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    return this;
}
