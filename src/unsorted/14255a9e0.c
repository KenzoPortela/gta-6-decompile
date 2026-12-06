#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255a9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140748680.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/14166aa10.h"
#include "unsorted/141b32e60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/14518c6d0.h"

int32_t sub_14255a9e0(struct s_14255a9e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v11;
    uint64_t v2, v5, v8, v9;
    struct s_14255a9e0_32 *v3;
    bool v7;
    void *v10;

    v1 = a1->f0x9c_32;
    v2 = a2;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    if (sub_1450ab0d0(v1) == 0) {
        return 0;
    }
    v3 = (struct s_14255a9e0_32 *)sub_144dd7510(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_14518cf10(v4);
    if (v5 == 0) {
        v5 = sub_140fe0260(v4, a1);
        if (v5 == 0) {
            return 0;
        }
    }
    v6 = -(int32_t)(a2 != 0);
    v7 = a2 == 0;
    if (!v7) {
        v8 = sub_1450e1ce0(v4, a1, 1, 1, 0);
        if ((uint32_t)v8 != -1) {
            v6 = (uint32_t)sub_140749930(v5 + 24, (uint32_t)v8, a2);
        }
    }
    if (v6 == -1) {
        return 0;
    }
    v9 = sub_14166aa10(a1);
    if (v9 != 0) {
        v10 = (void *)(v9 + 5136);
        if (v7) {
            sub_141b32e60(v10);
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v11 = (v2 & 0xffffffffffffff00) | 1;
        sub_140749bc0(v10, v6, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        return v11;
    }
    return 0;
}
