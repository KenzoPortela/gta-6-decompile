#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c840c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140a00460.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c83f30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14544ed30.h"

void class_14670e4c0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c840c0_32 *v1;
    struct s_144c840c0_33 *v2;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c840c0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_144c840c0_33 *)this->f0x8_64;
        if (v2->f0x44_8 == 1) {
            sub_144c84260(((struct s_1400e8c30_0 *)(((char *)((void *)this)) + 152)), v1->f0x9c_32);
            v2 = (struct s_144c840c0_33 *)this->f0x8_64;
        }
        sub_144c841d0(((struct s_1400e8c30_0 *)(((char *)((void *)v2)) + 56)), v1); return;
    }
    return;
}

void class_14670e4c0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c841d0_1 *v1;

    if (a3 == 0) {
        v1 = (struct s_144c841d0_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL && *(uint8_t *)(this->f0x8_64 + 68) == 1) {
            sub_144c841d0(((struct s_1400e8c30_0 *)(((char *)((void *)this)) + 152)), v1); return;
        }
    }
    return;
}

void class_14670e4c0::vf44()
{
    uint64_t v1;
    uint128_t v2;
    float v3;

    v1 = sub_14544ed30(1, 8);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
    if (f32_lessgreater(as_f32((uint32_t)v2), v3) || f32_unordered(as_f32((uint32_t)v2), v3)) {
        this->f0x80_8 = this->f0x80_8 | 0x20;
    }
    sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
}

void sub_144c841d0(struct s_144c841d0_0 *a1, struct s_144c841d0_1 *a2)
{
    uint32_t v1;
    struct s_140a00f00_0 *v2;
    uint64_t v3;
    struct s_1400b25e0_0 *v4;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if (v1 != 5) {
        v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_140a00f00(v2, v1, 0, 0);
        }
    }
    v3 = sub_144e6ea40(a2->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v3)));
        if (a1->f0x4_8 != 1) {
            sub_1400b25e0(v4, 0xbdd90e3c); return;
        }
        local_1c = a1->f0x8_32;
        sub_1404b8950(v4, 0xbdd90e3c, &local_1c, 0x8000);
    }
    return;
}

void sub_144c84260(struct s_144c84260_0 *a1, uint32_t a2)
{
    struct s_144c84260_32 *v1;

    v1 = (struct s_144c84260_32 *)sub_144d9f7c0(a2);
    if (v1 != NULL) {
        a1->f0x0_32 = v1->f0x18_32;
    }
    a1->f0x4_8 = 0;
    return;
}
