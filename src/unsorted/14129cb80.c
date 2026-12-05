#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14129cb80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/140151590.h"
#include "unsorted/140159420.h"
#include "unsorted/140188d30.h"
#include "unsorted/144f21090.h"
#include "unsorted/144fab510.h"
#include "unsorted/1452e25d0.h"

void sub_14129cb80(struct s_14129cb80_0 *a1, uint32_t a2, struct s_14129cce0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_14129cb80_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 30) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 129);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_14129cce0(a3);
    v5 = *(ptr_u *)&g_1499ab110;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_14129cce0(struct s_14129cce0_0 *a1)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4, v6, v8, v10, v12, v14, v16;
    uint64_t v3, v7, v11, v15;
    struct s_1400b2470_0 *v5;
    struct s_1400b2470_0 *v9;
    struct s_1400b2470_0 *v13;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;

    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = a1->f0x5cc_16;
    if (v2 < 8964) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = *(uint16_u *)v3;
        *(uint16_u *)v3 = v4 - 1;
        if (v4 == 1) {
            sub_1400b2470(v1, v2);
        }
    }
    a1->f0x5cc_16 = 0xffff;
    v5 = (struct s_1400b2470_0 *)sub_144fab510();
    v6 = a1->f0x5b4_16;
    if (v6 < 8964) {
        v7 = ((uint64_t)v6 << 1) + (uint64_t)g_149e4a210;
        v8 = *(uint16_u *)v7;
        *(uint16_u *)v7 = v8 - 1;
        if (v8 == 1) {
            sub_1400b2470(v5, v6);
        }
    }
    a1->f0x5b4_16 = 0xffff;
    v9 = (struct s_1400b2470_0 *)sub_144fab510();
    v10 = a1->f0x59c_16;
    if (v10 < 8964) {
        v11 = ((uint64_t)v10 << 1) + (uint64_t)g_149e4a210;
        v12 = *(uint16_u *)v11;
        *(uint16_u *)v11 = v12 - 1;
        if (v12 == 1) {
            sub_1400b2470(v9, v10);
        }
    }
    a1->f0x59c_16 = 0xffff;
    v13 = (struct s_1400b2470_0 *)sub_144fab510();
    v14 = a1->f0x584_16;
    if (v14 < 8964) {
        v15 = ((uint64_t)v14 << 1) + (uint64_t)g_149e4a210;
        v16 = *(uint16_u *)v15;
        *(uint16_u *)v15 = v16 - 1;
        if (v16 == 1) {
            sub_1400b2470(v13, v14);
        }
    }
    a1->f0x584_16 = 0xffff;
    v17 = (struct s_1452e2b10_0 *)a1->f0x498_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, a1->f0x490_16);
    }
    a1->f0x498_64 = 0;
    v18 = (struct s_1452e2b10_0 *)a1->f0x448_64;
    if (v18 != NULL) {
        sub_1452e2b10(v18, a1->f0x440_16);
    }
    a1->f0x448_64 = 0;
    v19 = (struct s_1452e2b10_0 *)a1->f0x3f8_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, a1->f0x3f0_16);
    }
    a1->f0x3f8_64 = 0;
    v20 = (struct s_1452e2b10_0 *)a1->f0x3a8_64;
    if (v20 != NULL) {
        sub_1452e2b10(v20, a1->f0x3a0_16);
    }
    a1->f0x3a8_64 = 0;
    return;
}
