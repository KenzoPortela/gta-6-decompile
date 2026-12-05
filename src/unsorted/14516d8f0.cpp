#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14516d8f0.h"
#include "unsorted/140427a00.h"
#include "unsorted/1407ed790.h"
#include "unsorted/1443a4b10.h"
#include "unsorted/14516da90.h"
#include "unsorted/14516db00.h"
#include "unsorted/1453e4d40.h"
#include "unsorted/1453e4d50.h"

uint64_t class_1465f4440::sub_14516d8f0(struct s_140427a00_2 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v10, v14;
    struct s_14516d8f0_33 *v3;
    uint8_t v5;
    uint128_t v11, v13;
    uint16_t v12;
    int32_t v15, v17;
    float v16;
    uint64_t local_38;

    a2->f0x0_64 = 0;
    v1 = a4;
    v2 = (uint64_t)this->vt->vf7;
    if (v2 != (uint64_t)class_1465f4440__vf7) {
        v3 = (struct s_14516d8f0_33 *)((fn_t)v2)(this);
        a3 = (uint32_t)a3;
    } else {
        v3 = ((struct s_14516d8f0_33 *)(*(ptr_u *)(this->f0x160_64 + 64)));
    }
    if (*(uint8_t *)(((char *)((void *)v3)) + v1 + 288) == 0) {
        return v1;
    }
    v4 = (uint64_t)this->vt->vf11;
    if (v4 != (uint64_t)class_1465f4440__vf11) {
        v1 = ((fn_t)v4)(this);
        a3 = (uint32_t)a3;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + 312) >> 10;
    }
    if ((int32_t)v1 <= (int32_t)a3) {
        return v1;
    }
    v5 = (uint8_t)a4 + 28;
    local_38 = 0;
    v1 = sub_14516da90(v3, v5, a3, &local_38);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v6 = (uint64_t)this->vt->vf5;
    if (v6 != (uint64_t)class_1465f4440__vf5) {
        v7 = ((fn_t)v6)(this, v5, a3, &local_38);
        v8 = v5;
    } else {
        v8 = v5;
        v7 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + ((uint64_t)v5 << 2)) + this->f0x168_64;
    }
    v9 = local_38;
    v1 = sub_14516db00(*(uint8_t *)(((char *)((void *)v3)) + v8 + 260));
    if ((uint32_t)v1 != 14) {
        if ((uint32_t)v1 == 1) {
            v10 = v7 + v9;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v10,   &v11);
            a2->f0x0_32 = v11;
            v12 = *(uint16_u *)(v10 + 2);
            __unknown("unlifted vcvtph2ps",   v12,   &v13);
            v1 = v12;
        } else {
            v14 = v7 + v9;
            a2->f0x0_32 = *(uint32_u *)v14;
            v13 = *(uint32_u *)(v14 + 4);
        }
    } else {
        v15 = *(uint32_u *)(v7 + v9);
        v16 = this->f0x150_f32 * 3.051851e-5f;
        v17 = v15 >> 16;
        a2->f0x0_f32 = v16 * (float)(int32_t)(int16_t)v15;
        v13 = (uint128_t)as_u32(v16 * (float)v17);
        v1 = (uint32_t)v17;
    }
    a2->f0x4_32 = v13;
    return v1;
}
