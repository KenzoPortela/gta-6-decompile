#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14516b5d0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14041db90.h"
#include "unsorted/142080860.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/1443c5080.h"
#include "unsorted/1443c50a0.h"
#include "unsorted/144fd22d0.h"
#include "unsorted/14521d530.h"

struct s_14516b5d0_16 *sub_14516b5d0(struct s_14516b5d0_0 *a1, void *a2)
{
    struct s_14516b5d0_16 *v1;
    uint32_t v2, v8;
    uint64_t v3, v6, v7;
    uint16_t v4;
    uint8_t v5;
    uint32_t local_2c;

    v1 = *(ptr_u *)a2;
    if (v1->f0x18_64 != 0) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)(v2 & 0xfff) * 56;
        v4 = a1->f0x6_16;
        v5 = *(uint8_t *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)v4 << 4) + 12);
        if (v5 == 0) {
            if ((*(uint8_t *)(g_149c3e1d7 + v3) & 7) == 0) goto L_14516b64c;
        } else if (((uint32_t)*(uint8_t *)(g_149c3e1d7 + v3) & 7) < v5) goto L_14516b64c;
        local_2c = 0;
        v6 = sub_1443c5080(v2, v4);
        v7 = sub_144fd2840((uint32_t)v6);
        sub_14521d530(a1, (uint32_t)v7, &local_2c);
        if ((uint16_t)v7 == 0) {
            v8 = -(uint32_t)v7;
        } else {
            v8 = local_2c;
        }
        if (v8 != 0) {
            sub_14221c130((int64_t)(int32_t)-v8);
            goto L_b5;
        L_14516b64c:
            sub_14041db90(v1);
        }
    L_b5:;
    }
    *(uint64_u *)a2 = 0;
    sub_14516b6b0(a1);
    return v1;
}

void sub_14516b6b0(struct s_14516b6b0_0 *a1)
{
    uint64_t v1, v2;
    bool v3;

    v1 = *(uint64_u *)&g_149c3e1b8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4) + 10) = v1;
        v2 = *(uint64_u *)&g_149c3e1b8;
        v3 = v1 == v2;
        *(uint64_u *)&g_149c3e1b8 = v3 ? ((v1 & 0xffffffff00000000) | a1->f0x6_16) + 0x100000000 : v2;
        if (v1 != v2) {
            v1 = v3 ? v1 : v2;
        } else {
            break;
        }
    }
    a1->f0x6_16 = 0;
    *(uint32_u *)&g_149c3e118 = *(uint32_u *)&g_149c3e118 - 1;
    return;
}
