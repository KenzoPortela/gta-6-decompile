#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142981d60.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af090.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/141d5d7c0.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451d0920.h"
#include "unsorted/145a8a310.h"

void sub_142981d60(uint32_t a1)
{
    if (a1 != 1) {
        return;
    }
    *(uint64_u *)&g_147bba0c0 = 0;
    sub_1415f2450(&g_147bba0c8);
    sub_142981da0(0xc9ad40b69506190); return;
}

uint64_t sub_142981da0(uint64_t a1)
{
    uint64_t v1, v2, v10, v14;
    uint32_t v3, v4, v6, v7, v8, v9, v12, v13;
    void *v5, *v11;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_14ab42f20;
    v2 = a1 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % v1) << 2));
    if (v3 == -1) {
        return v2;
    }
    v2 = *(uint64_u *)&g_14ab42f08;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + ((uint64_t)v4 << 4));
        if (*(uint64_u *)v5 == a1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        return v7;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return v8;
    }
    v9 = *(uint32_u *)&g_14ab42e94;
    sub_1451d0a60(&local_30, ((v9 & 0x3f) << 22) | v8, v9);
    v2 = sub_145a8a380(local_30);
    if ((int32_t)v2 < 0) {
        return v2;
    }
    v10 = (uint32_t)v2;
    v11 = (void *)&g_147bba0d0 + (v10 << 2);
    sub_144f16940(v11, &local_2c);
    v12 = ~local_2c;
    if ((v12 & 0xfffffff) != 0) {
        sub_144fefc30(v11);
        v13 = *(uint32_u *)&g_147bba0cc - 1;
        if (v13 == (uint32_t)v2) {
            v14 = v10;
        } else {
            sub_144fefc00(v11, (void *)&g_147bba0d0 + ((uint64_t)v13 << 2));
            v10 = *(uint32_u *)&g_147bba0cc - 1;
            v14 = v10;
        }
        *(uint32_u *)&g_147bba0cc = v10;
        return sub_144fefc30((void *)&g_147bba0d0 + (v14 << 2));
    }
    return v12;
}
