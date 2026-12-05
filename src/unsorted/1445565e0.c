#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445565e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006feb0.h"
#include "unsorted/140096e60.h"
#include "unsorted/141024b60.h"
#include "unsorted/1415156b0.h"
#include "unsorted/142411e60.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452b3070.h"

uint64_t sub_1445565e0(void *a1)
{
    struct s_1445565e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1445565e0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xfa6b431b);
        if (v1 != NULL) {
            return v1->f0x10_64;
        }
    }
    return 0;
}

void sub_144556620(struct s_144556640_0 *a1, struct s_144556640_1 *a2)
{
    sub_144556640(a1, a2, 0xef95e673, 0x50f5086e); return;
}

void sub_144556640(struct s_144556640_0 *a1, struct s_144556640_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_144556640_32 *v1;
    void *v2, *v7;
    struct s_144556640_33 *v3;
    uint32_t v4, v6;
    uint64_t v5, v8, v9;
    struct s_1450bc1b0_1 *v10;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144556640_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144556640_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x80_32;
    if (v4 == 0) {
        return;
    }
    local_3dc = 0xffffffff;
    v5 = VCALL(v2, 18)(v2);
    if (v5 == 0) {
        return;
    }
    sub_14006feb0(*(uint64_u *)v5, v4, &local_3dc);
    v6 = local_3dc;
    if (v6 == -1) {
        return;
    }
    v7 = (void *)sub_14506c3d0(*(uint32_u *)(v2 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = sub_1445565e0(sub_14506c3d0(a2->f0x9c_32));
    if (v8 != 0) {
        local_3e0 = 19;
        v9 = sub_142411e60(v8, a3, &local_3e0);
        if (v9 != 0 && local_3e0 == 13) {
            sub_1452b3070(local_3d8);
            *(uint8_t *)&local_5e[22] = 0;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            *(uint32_u *)&local_3d8[768] = (uint32_t)sub_141024b60(v6);
            *(uint32_u *)&local_3d8[676] = 0;
            *(uint32_u *)&local_3d8[648] = a4;
            v10 = (struct s_1450bc1b0_1 *)VCALL(v7, 39)(v7);
            sub_1415156b0(v7, *(uint64_u *)v9, v10, local_3d8, 1, 1, 0);
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_1445567d0(struct s_144556640_0 *a1, struct s_144556640_1 *a2, uint32_t a3)
{
    sub_144556640(a1, a2, 0x83375477, a3); return;
}
