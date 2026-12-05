#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143795040.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/14501bb00.h"

int32_t class_14650cf90__vf5(uint64_t a1, struct s_143795040_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_143795040_32 *v3;
    uint32_t v4, v5, v8;
    struct s_14014da20_0 *v6;
    struct s_143795040_34 *v7;
    struct s_14014da20_0 *v9;
    struct s_143795040_35 *v10;
    uint64_t v11;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_143795040_32 *)sub_140a22e50(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        v6 = NULL;
    } else {
        v7 = (struct s_143795040_34 *)sub_144da6540(v5);
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14014da20_0 *)v7->f0x10e8_64;
        }
    }
    v8 = v3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v8) == 0) {
        v9 = NULL;
    } else {
        v10 = (struct s_143795040_35 *)sub_144da6540(v8);
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_14014da20_0 *)v10->f0x10e8_64;
        }
    }
    if (v6 != NULL) {
        if (sub_14501bb00(v6, 0, 0) == (uint64_t)v3) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    if (v9 != NULL) {
        v11 = sub_14501bb00(v9, 0, 0);
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (v11 == sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8)));
    }
    return v4;
}
