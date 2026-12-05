#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144482280.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400580f0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/1404a2150.h"
#include "unsorted/1406141f0.h"
#include "unsorted/140674970.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/1413a52c0.h"
#include "unsorted/141b84fe0.h"
#include "unsorted/141b95ed0.h"
#include "unsorted/1429e97a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/14548f2d0.h"
#include "unsorted/145e52270.h"

void sub_144482280(uint64_t a1)
{
    struct s_144482280_32 *v1;
    struct s_14548f2d0_0 *v2;
    uint64_t v3, v7, v8, v9, v11, v13, v15, v24, v25;
    struct s_144482280_33 *v4;
    void *v5, *v12, *v19;
    uint32_t v6, v10, v17, v21, v22, v26;
    uint8_t v14, v16;
    bool v18;
    struct s_144482280_35 *v20;
    struct s_144482280_36 *v23;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint32_t local_3c;

    if (a1 == 0) {
        return;
    }
    local_3c = 0x3fffff;
    v1 = (struct s_144482280_32 *)sub_1400bf810(a1, &local_3c, 0);
    if (sub_140a54d90() == 0) {
        return;
    }
    v2 = (struct s_14548f2d0_0 *)sub_140a54d90();
    v3 = sub_1406151a0(a1);
    v4 = (struct s_144482280_33 *)sub_14548f2d0(v2, 15, (uint32_t)v3);
    if (v4 != NULL) {
        sub_1429e97a0(v4);
        if (v4->f0x4a_8 != 0) {
            return;
        }
    }
    if (v1 != NULL && (v1->f0x99_8 & 7) == 5) {
        local_4c = 0x3fffff;
        *(uint64_u *)local_48 = 0;
        if ((uint8_t)sub_141b95ed0(v1->f0x3c8_16, &local_4c, local_48) != 0) {
            sub_144482280(*(uint64_u *)(sub_1400bf810(*(uint64_u *)local_48, &local_4c, 0) + 96));
        }
    }
    v5 = (void *)sub_140a54d90();
    VCALL(v5, 21)(v5, 15, (uint32_t)v3, 0, 1);
    sub_140004b40(&g_149dd7d20);
    v6 = *(uint32_u *)&g_149dd7d10;
    if (v6 == 0) {
        sub_144d9dab0(&g_149dd7d20);
        return;
    }
    v7 = *(uint64_u *)&g_149dd7d18;
    v8 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = v6 - 1;
    v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v10;
    v12 = (void *)(v7 + v11 * 24);
    v13 = *(uint64_u *)v12;
    v14 = v13 != 0;
    if (((v13 == a1) | (v13 == 0)) == 0) {
        for (;;) {
            v11 = ((uint32_t)((v7 + 24 + v11 * 24 - v7) >> 3) * 0xaaaaaaab) & v10;
            v12 = (void *)(v7 + v11 * 24);
            v15 = *(uint64_u *)v12;
            v16 = v15 != 0;
            v14 = v16;
            if ((v16 & (v15 != a1)) == 0) break;
        }
    }
    if (v14 == 0) {
        sub_144d9dab0(&g_149dd7d20);
        return;
    }
    v17 = (uint32_t)(((uint64_t)v12 - v7) >> 3) * 0xaaaaaaab;
    for (;;) {
        v18 = v6 == v17;
        if (v18) break;
        v19 = (void *)(v7 + (uint64_t)v17 * 24);
        if (*(uint64_u *)v19 == 0) goto continue_14448246c;
        if (v18) break;
        sub_144f61e80(local_48);
        v20 = (struct s_144482280_35 *)sub_144f61f30(*(uint32_u *)local_48);
        v21 = *(uint32_u *)(v19 + 12);
        if (v21 != 0) {
            v22 = v20->f0x348_32;
            v23 = *(ptr_u *)(v19 + 16);
            v24 = (uint64_t)v21 << 5;
            do {
                if (v23->f0x0_32 != v22) goto continue_b27;
                if ((uint8_t)sub_1413a4ce0(v23) == 0) {
                    sub_1413a52c0(v23, 7);
                }
            continue_b27:
                v23 = (void *)v23 + 32;
                v24 = v24 - 32;
            } while (v24 != 0);
        }
        for (;;) {
            v25 = v17;
            if (*(uint64_u *)(v7 + v25 * 24) != 0) break;
            v26 = v17 + 1;
            if (v6 == v26) {
                v25 = v6;
                break;
            }
            v17 = v26;
        }
        sub_145e52270(v7 + v25 * 24);
        break;
    continue_14448246c:
        v17 = v17 + 1;
    }
    sub_144d9dab0(&g_149dd7d20);
    return;
}
