#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efd380.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140052c00.h"
#include "unsorted/140074070.h"
#include "unsorted/140087aa0.h"
#include "unsorted/140087ad0.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/144efd450.h"
#include "unsorted/1450e1520.h"

void sub_144efd380(struct s_144efd380_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    void *v4;
    struct s_144efd380_33 *v5;
    struct s_1401d89d0_1 *v8;
    struct s_144efd380_34 *v9;
    struct s_144efd380_35 *v10;
    struct s_144efd380_36 *v11;

    v1 = (uint32_t)a2;
    v2 = sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    if (a2 < 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)1551 >> (v1 & 0x3f)) & 1;
    }
    if (v3 != 0) {
        v4 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136);
    } else {
        v4 = (void *)&g_14ab6c948;
    }
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v6 = v5->f0x30_32;
    } else {
        v6 = 0;
    }
    if ((uint8_t)sub_140087aa0(v6) == 0) {
        return;
    }
    v7 = sub_140087ad0(a1, (uint32_t)a2);
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144efd380_34 *)sub_1401d89d0(v7 + 128, v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144efd380_35 *)v9->f0x38_64;
    if (v10 != NULL && v10->f0x10_32 != 0) {
        v11 = (struct s_144efd380_36 *)sub_144efd450(v9->f0x9c_32);
        if (v11 != NULL) {
            v11->f0x154_8 = v11->f0x154_8 | 2;
        }
    }
    return;
}
