#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c63bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14185e930.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

void sub_143c63bf0(struct s_1450caf90_0 *a1)
{
    int32_t v1, v4, v6;
    uint32_t v2, v5, v8, v9, v12, v14;
    uint64_t v3, v10;
    void *v7, *v11;
    struct s_1450cb0e0_0 *v13;
    uint64_t local_10;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_1492db1d8;
    if (v1 >= 1) {
        v2 = *(uint32_u *)&g_1492db1d4;
        v3 = 1;
        for (;;) {
            v4 = v2 + (uint32_t)v3;
            if (*(uint64_u *)(g_1492db150 + ((int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v2 + v3 + 15)) & 0xfffffff0)) << 3)) == (uint64_t)a1) {
                v5 = *(uint32_u *)&g_1492db224;
                v6 = (uint32_t)v3 + v5;
                v7 = (void *)g_1492db1e0 + ((int64_t)(int32_t)(v6 - ((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v3 + v5 + 15)) & 0xfffffff0)) << 2);
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                return;
            }
            if ((uint32_t)((uint32_t)-v1 + v3 + 1) != 1) {
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
        if (v1 == 16) {
            *(uint32_u *)&g_1492db1d8 = 15;
            *(uint32_u *)&g_1492db1d4 = v2 == 15 ? 0 : v2 + 1;
            *(uint32_u *)&g_1492db228 = *(uint32_u *)&g_1492db228 - 1;
            v8 = *(uint32_u *)&g_1492db224;
            *(uint32_u *)&g_1492db224 = v8 == 15 ? 0 : v8 + 1;
        }
    }
    local_10 = (uint64_t)a1;
    sub_1450caf90(a1, &local_10);
    v9 = *(uint32_u *)&g_1492db1d8;
    if (v9 != 16) {
        v10 = *(int32_u *)&g_1492db1d4;
        v11 = (void *)g_1492db150 + (v10 << 3);
        if ((void *)v11 == &local_10) {
            v12 = v9;
        } else {
            sub_14546b690(v11, local_10);
            v10 = *(uint32_u *)&g_1492db1d4;
            v12 = *(uint32_u *)&g_1492db1d8;
        }
        *(uint32_u *)&g_1492db1d4 = (uint32_t)v10 != 0 ? (uint32_t)v10 - 1 : 15;
        *(uint32_u *)&g_1492db1d8 = v12 + 1;
    }
    v13 = (struct s_1450cb0e0_0 *)local_10;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_10);
    }
    if (*(uint32_u *)&g_1492db228 != 16) {
        *(uint32_u *)(g_1492db1e0 + ((int64_t)*(int32_u *)&g_1492db224 << 2)) = 1;
        v14 = *(uint32_u *)&g_1492db224;
        *(uint32_u *)&g_1492db224 = v14 != 0 ? v14 - 1 : 15;
        v7 = (void *)&g_1492db228;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    }
    return;
}
