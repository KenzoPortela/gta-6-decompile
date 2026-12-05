#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ef750.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140052c00.h"
#include "unsorted/140095710.h"
#include "unsorted/1418ef870.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"

int8_t sub_1418ef750(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_1418ef870_0 *v2;
    uint8_t v4;
    uint8_t local_10[4];
    uint8_t local_c[4];

    v1 = sub_144dc1e80(a1);
    if (v1 == 0) {
        v2 = (struct s_1418ef870_0 *)sub_144eb3780(a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = sub_1418ef870(v2, local_c, local_10);
    } else {
        v3 = sub_1418ef7a0(v1 + 88);
    }
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}

int8_t sub_1418ef7a0(struct s_1418ef7a0_0 *a1)
{
    struct s_1418ef7a0_32 *v1;
    struct s_1418ef7a0_33 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v9;
    struct s_1418ef7a0_34 *v6;
    uint32_t v7;
    struct s_1418ef7a0_35 *v8;

    v1 = (struct s_1418ef7a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418ef7a0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x6c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)(a1->f0x70_64 + 80);
    v5 = 0;
    do {
        if (*(uint32_u *)v4 != 0) goto continue_1418ef7fb;
        v6 = (struct s_1418ef7a0_34 *)sub_145305110(v2->f0x8_64, (uint32_t)v5);
        if (v6 == NULL) goto continue_1418ef7fb;
        v7 = v6->f0x30_32;
        if ((v7 >> 11) & 1) goto continue_1418ef7fb;
        v8 = (struct s_1418ef7a0_35 *)sub_1451edd10(v1, (uint32_t)v5);
        if (v8 != NULL && (v8->f0x1f_8 & 2) == 0 && (v7 & 0x8001) != 0) {
            v9 = sub_144db6390((void *)v2 + 64, (uint32_t)v5);
            if (v9 == 0) {
                return 1;
            }
        }
    continue_1418ef7fb:
        v5 = v5 + 1;
        v4 = v4 + 160;
    } while ((uint64_t)v3 != v5);
    return 0;
}
