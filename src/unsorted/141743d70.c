#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141743d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/14199e6a0.h"
#include "unsorted/143c8c300.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14506d5a0.h"

void sub_141743d70(struct s_141743dc0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_141743da0(*(uint64_u *)&g_14abb6910 + 8, a2) != 0) {
        sub_141743dc0(a1); return;
    }
    return;
}

int8_t sub_141743da0(void *a1, uint32_t a2)
{
    if (a2 > 149) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 80) >> (a2 & 0x1f)) & 1;
}

void sub_141743dc0(struct s_141743dc0_0 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v10, v13, v15;
    struct s_141743ee0_0 *v2;
    struct s_141743dc0_32 *v3;
    struct s_141743dc0_33 *v5;
    uint64_t v7, v12;
    void *v11;
    struct s_141743f00_0 *v14;
    struct s_14199e8e0_0 *v16;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141743ee0_0 *)sub_144f01400(v1);
    v3 = (struct s_141743dc0_32 *)sub_144f3aef0(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141743ee0(v2) != 0) {
        return;
    }
    v3->f0xa68_8 = v3->f0xa68_8 | 1;
    v4 = *(uint32_u *)&g_147c2e008 + 1;
    *(uint32_u *)&g_147c2e008 = v4;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = ((uint64_t)(v4 & 0xf) << 2) + (uint64_t)g_147c2dfc8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v5->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (uint64_t)v11 + v9 * v5->f0x8_32 + 156;
    v13 = *(uint32_u *)v12;
    v14 = (struct s_141743f00_0 *)sub_144f3aef0(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        sub_141743f00(v14);
        v15 = *(uint32_u *)v12;
    }
    v16 = (struct s_14199e8e0_0 *)sub_144f01400(v15);
    if (v16 != NULL) {
        sub_14199e8e0(v16, 2); return;
    }
    return;
}

int8_t sub_141743ee0(struct s_141743ee0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint8_t v2;
    bool v3;

    v1 = (rax & 0xffffffffffffff00) | a1->f0x3280_8;
    for (;;) {
        v2 = a1->f0x3280_8;
        v3 = (uint8_t)v1 == v2;
        a1->f0x3280_8 = v3 ? (uint8_t)v1 | 2 : v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffffff00) | v2;
        if ((uint8_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    return ((uint8_t)v4 & 2) >> 1;
}

void sub_141743f00(struct s_141743f00_0 *a1)
{
    void *v1;
    uint8_t local_c[4];

    a1->f0xa68_8 = a1->f0xa68_8 & 0xfe;
    if (a1->f0xa68_8 == 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)(v1 + 156)) == 0) {
            sub_143c8c3c0(*(uint64_u *)&g_14ab56e30, local_c, v1);
        }
    }
    return;
}
