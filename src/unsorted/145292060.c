#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145292060.h"
#include "unsorted/140017050.h"
#include "unsorted/14042e750.h"
#include "unsorted/141cfaa20.h"

int32_t sub_145292060(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    int32_t v4, v7, v8, v9;
    uint64_t v6;
    bool v10;

    v1 = *(uint32_u *)&g_14ab73a90;
    v2 = *(uint32_u *)&g_14ab73a94;
    if (v1 != v2) {
        v3 = (void *)(*(uint64_u *)&g_14ab73aa0 + 0x8aaa);
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint16_u *)(v3 + 2) - (uint32_t)*(uint16_u *)(v3 + 36) * 10;
            v8 = f32_to_i32_trunc((float)(int32_t)(uint32_t)*(uint16_u *)(v3 + 6) * (float)(int32_t)(uint32_t)*(uint16_u *)v3 / (float)(int32_t)(uint32_t)*(uint16_u *)(v3 + 4));
            if (v7 < v8) {
                v9 = v7;
            } else {
                v9 = v8;
            }
            v10 = v9 > v4;
            v5 = v10 ? (uint32_t)v6 : v5;
            v6 = v6 + 1;
            if (v1 - v2 == v6) {
                return v5;
            }
            v3 = v3 + 0x8ad0;
            v4 = v10 ? v9 : v4;
        }
    }
    return 0;
}
