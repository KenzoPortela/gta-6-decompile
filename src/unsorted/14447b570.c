#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447b570.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1406bce60.h"
#include "unsorted/1409de670.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/1435e7130.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b53f40.h"

void sub_14447b570(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14447b570_32 *v1;
    uint32_t v2, v13, v18;
    struct s_14447b570_33 *v3;
    uint64_t v4, v6, v12, v15, v16;
    struct s_1406bce60_0 *v5;
    void *v7, *v8, *v19, *v20, *v21, *v22;
    struct s_145b53fc0_0 *v9;
    struct s_1406bce60_0 *v10;
    bool v11;
    struct s_14447b570_35 *v14;
    struct s_14447b570_36 *v17;
    uint32_t local_3c;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1 + 32;
        v4 = 0;
        while (v3->f0x10_32 != a1) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b11;
            v3 = (void *)v3 + 32;
        }
        if (a2 == 0) {
            return;
        }
        v5 = (struct s_1406bce60_0 *)v3->f0x8_64;
        if (v5 == NULL) {
            v6 = v2;
        } else {
            sub_1406bce60(v5);
            v1 = *(ptr_u *)&g_14a9e88c0;
            v6 = v1->f0x1c_32;
        }
        v7 = (void *)v1 + (v4 << 5);
        v8 = v7 + 64;
        if ((uint64_t)v8 != (uint64_t)v1 + (v6 << 5) + 32) {
            memmove(v7 + 32, v8, ((v6 - v4) << 5) - 32);
            v6 = v1->f0x1c_32;
        }
        v1->f0x1c_32 = (uint32_t)v6 - 1;
    }
L_b11:
    v9 = (struct s_145b53fc0_0 *)sub_1415a98f0(a1);
    if (v9 == NULL || *(uint32_u *)(*(uint64_u *)&g_14a9e88c0 + 28) > 95) {
        return;
    }
    v10 = (struct s_1406bce60_0 *)sub_145b53f40(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = a2 == 0;
    if (v11) {
        v12 = sub_145b53f40(v9);
        if (v12 == 0) {
            sub_1406bce60(v10); return;
        }
    } else {
        v12 = 0;
    }
    v13 = (uint32_t)a3 + 1;
    v14 = (struct s_14447b570_35 *)sub_144f97130(32);
    if (v14 == NULL) {
        v15 = (uint64_t)sub_1435e7130;
        v16 = (uint64_t)sub_1435ef720;
        v14 = NULL;
    } else {
        sub_144f61e80(v14);
        v14->f0x10_64 = 0xffffffffffffffff;
        v14->f0x18_8 = 0;
        v14->f0x8_64 = (uint64_t)v10;
        v14->f0x4_32 = v11 ? v13 : 0;
        v15 = (uint64_t)sub_1435e7130;
        v16 = (uint64_t)sub_1435ef720;
    }
    sub_1409df240(v15, v16, v14);
    if (a2 != 0) {
        return;
    }
    v17 = *(ptr_u *)&g_14a9e88c0;
    v18 = v17->f0x1c_32;
    v17->f0x1c_32 = v18 + 1;
    v19 = (void *)v17 + ((uint64_t)v18 << 5);
    v20 = v19 + 32;
    *(uint64_u *)v20 = 0x200000000;
    v21 = v19 + 40;
    *(uint64_u *)v21 = 0;
    v22 = v19 + 48;
    *(uint64_u *)v22 = 0xffffffffffffffff;
    *(uint8_t *)(v19 + 56) = 0;
    sub_144f61e80(&local_3c);
    *(uint32_u *)v20 = local_3c;
    *(uint32_u *)v22 = a1;
    *(uint32_u *)(v19 + 52) = 0xffffffff;
    *(uint64_u *)v21 = v12;
    *(uint32_u *)(v19 + 36) = v13;
    return;
}
