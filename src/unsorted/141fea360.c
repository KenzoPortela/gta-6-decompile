#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fea360.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141c39210.h"
#include "unsorted/144fdb1c0.h"

void sub_141fea360(struct s_141fea360_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v10;
    int32_t v4, v9;
    void *v5, *v7, *v11, *v12;
    uint64_t v6, v8;

    if (a2 == NULL) {
        v1 = 0x3fff;
    } else {
        v2 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
        if (v2 >= *(uint64_u *)&g_14ab83ef0 || v2 == -1) {
            v3 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
            if (((v3 == -1) | (v3 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                v1 = 0x3fff;
            } else {
                v1 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v3 << 1)) << 16) + (uint64_t)(v3 & 0x3fff) + 0x4000;
            }
        } else {
            v1 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v2 << 1)) << 16) | (v2 & 0x3fff);
        }
    }
    v4 = a1->f0x2ec0_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)a1 + 0x2cc0;
    v6 = (int64_t)v4 << 5;
    v7 = v5;
    v8 = v6;
    while (*(uint32_u *)v7 != v1) {
        if (v8 == 32) {
            v7 = (void *)a1 + v6 + 0x2cc0;
            break;
        }
        v7 = v7 + 32;
        v8 = v8 - 32;
    }
    if ((uint64_t)v7 == v6 + (uint64_t)v5) {
        return;
    }
    v9 = (uint32_t)(((uint64_t)v7 - (uint64_t)v5) >> 5);
    if (v9 != -1) {
        v10 = v4 - 1;
        a1->f0x2ec0_32 = v10;
        v11 = v5 + ((uint64_t)v10 << 5);
        v12 = v5 + ((int64_t)v9 << 5);
        *(uint32_u *)v12 = *(uint32_u *)v11;
        if (v10 != (uint32_t)v9) {
            sub_144fdb1c0(v12 + 8, *(uint64_u *)(v11 + 16));
        }
        *(uint32_u *)(v12 + 24) = *(uint32_u *)(v11 + 24);
    }
    return;
}
