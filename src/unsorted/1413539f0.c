#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413539f0.h"
#include "unsorted/140aa0f90.h"

float sub_1413539f0(struct s_1413539f0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    float v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1413539f0_32 *v3;
    bool v6;

    v1 = (void *)a7;
    v2 = as_f32(a6);
    v3 = (struct s_1413539f0_32 *)a8;
    v4 = as_f32(a5);
    v5 = a1->f0x20_f32;
    v6 = v3 != NULL;
    if (v6) {
        if (a4 > v5 * v3->f0x8_f32) {
            return v4;
        }
        if (v4 > v3->f0xc_f32 * a1->f0x24_f32) {
            return v4;
        }
        v7 = a1->f0x10_f32;
        if (v7 > a3) {
            return v7;
        }
        v8 = as_f32(v3->f0x0_32);
    } else {
        if (a4 > v5) {
            return v4;
        }
        if (v4 > a1->f0x24_f32) {
            return v4;
        }
        v9 = a1->f0x10_f32;
        if (v9 > a3) {
            return v9;
        }
        v8 = 1.0f;
    }
    v10 = v8 * a1->f0x14_f32;
    if (a3 > v10) {
        return v10;
    }
    v11 = a1->f0x1c_f32;
    if (!(a1->f0x18_f32 > a2)) {
        if (v6) {
            v12 = v3->f0x4_f32;
        } else {
            v12 = 1.0f;
        }
        if (!(a2 > v12 * v11)) {
            return v11;
        }
    }
    if (v6) {
        v13 = v3->f0x4_f32;
    } else {
        v13 = 1.0f;
    }
    v14 = v11 * v2 * v13;
    if (!(v14 >= a2)) {
        return v14;
    }
    *(uint8_t *)v1 = 1;
    return v14;
}
