#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d12300.h"
#include "unsorted/1402895e0.h"
#include "unsorted/141375c80.h"
#include "unsorted/145479a00.h"
#include "unsorted/145d12220.h"
#include "unsorted/145eccbc0.h"

void sub_145d12300(struct s_145d12300_0 *a1)
{
    uint32_t v1, v2, v4, v9, v14;
    struct s_145479a00_0 *v3;
    void *v5, *v10;
    float v6;
    uint64_t v7, v8, v15;
    int32_t v11, v12;
    bool v13;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    if ((int32_t)(v1 - 1) < 0) {
        return;
    }
    v2 = a1->f0x18_32;
    v3 = (struct s_145479a00_0 *)a1->f0x107e8_64;
    v4 = a1->f0x10_32;
    v5 = (void *)a1 + 32;
    v6 = *(float_u *)&g_14a01e4fc * 0.5f;
    v7 = v1;
    v8 = 0xffffffff;
    do {
        v9 = v2 - 1 + v7;
        v10 = v5 + (uint64_t)(v9 - (v9 < v4 ? 0 : v4)) * 3376;
        if (v6 > *(float_u *)(v10 + 160)) break;
        v11 = (uint32_t)v7 - 1;
        if (*(uint8_t *)(v10 + 226) != 0) goto continue_b7;
        v12 = (uint32_t)sub_145479a00(v3, *(uint32_u *)(v10 + 188), 0, 0);
        if (v12 != -1) {
            v8 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v3 + 16 + (int64_t)v12 * 160 + 32), *(uint128_u *)(v10 + 16))) & 7) != 0 ? (uint32_t)v11 : (uint32_t)v8;
        }
    continue_b7:
        v7 = (uint32_t)v11;
    } while (v11 > 0);
    v13 = (uint32_t)v8 == 0;
    if (v13) {
        sub_145d12220((void *)a1 + 16); return;
    }
    if (v13 | ((v8 >> 31) & 1)) {
        return;
    }
    v14 = v8 + v2 - 1;
    for (;;) {
        if ((int32_t)v8 < 1) {
            v15 = 0;
            break;
        }
        if (*(uint8_t *)(v5 + (uint64_t)(v14 - (v14 < v4 ? 0 : v4)) * 3376 + 226) == 0) {
            v15 = (uint32_t)v8;
            break;
        }
        v8 = (uint32_t)v8 - 1;
        v14 = v14 - 1;
    }
    sub_145eccbc0((void *)a1 + 16, v15); return;
}
