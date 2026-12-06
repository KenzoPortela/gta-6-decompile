#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145816540.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070340.h"
#include "unsorted/140188d30.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/1442eb4d0.h"
#include "unsorted/1442eb5b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455ba040.h"

struct class_1465cabe0 *class_1465cabe0::vf3(uint32_t a2)
{
    struct s_145816540_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_149feefc0;
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465cabe0::ctor()
{
    struct s_144ecff10_0 *v1;
    uint32_t v2, v5, v8, v10, v11, v13, v14;
    uint64_t v3;
    struct s_1455ba040_0 *v4;
    struct s_145816590_34 *v6;
    struct s_145816590_35 *v7;
    struct s_145816590_36 *v9;
    struct s_145816590_37 *v12;
    uint8_t local_11;

    this->vt = (void *)&g_1465cabe0;
    v1 = (struct s_144ecff10_0 *)this->f0x8_64;
    v2 = *(uint32_u *)(sub_144ecff10(v1) + 156);
    v3 = sub_144e6ea40(v2);
    if (v3 != 0) {
        v4 = (struct s_1455ba040_0 *)sub_144e6e9f0(v3);
        local_11 = 255;
        sub_140ac7480(v4, 0x372d92, sub_1442eb5b0, this, &local_11);
        v1 = (struct s_144ecff10_0 *)this->f0x8_64;
    }
    v5 = *(uint32_u *)(sub_144ecff10(v1) + 156);
    v6 = (struct s_145816590_34 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        if (v6->f0x6e80_64 == (uint64_t)this) {
            v6->f0x6e80_64 = 0;
        }
    }
    v7 = (struct s_145816590_35 *)this->f0x48_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_145816590_36 *)this->f0x40_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_145816590_37 *)this->f0x30_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12); return;
            }
        }
    }
    return;
}
