#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446d250.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1417ac740.h"
#include "unsorted/142de8980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

void sub_14446d250(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14446d250_32 *v1;
    uint64_t v2, v6, v7, v9, v14, v15, v16, v17, v18;
    struct s_14446d250_33 *v3;
    uint32_t v4, v5, v10;
    void *v8, *v11;
    struct s_1451a42f0_0 *v12;
    uint16_t v13;
    uint8_t local_40[12];
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_u *)a4;
    v1 = (struct s_14446d250_32 *)sub_1417ac740(a1, a2, a3, &local_28);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 16)   == 0) {
        return;
    }
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    if ((uint8_t)sub_142deb0d0(v1, local_40) != 0) {
        v2 = a5;
        sub_144f61f00(&local_2c);
        v3 = (struct s_14446d250_33 *)sub_144f61f30(local_2c);
        v4 = v3->f0x248_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = v3->f0x250_64;
            v7 = v5 & 0x39f068d7;
            v8 = (void *)(v6 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                if (v9 != 0x3ba100839f068d7) {
                    do {
                        v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                        v8 = (void *)(v6 + (v7 << 4));
                        v9 = *(uint64_u *)v8;
                    } while (v9 != 0x3ba100839f068d7 && v9 != 0);
                }
            }
            if (v9 != 0) {
                v10 = ((uint64_t)v8 - v6) >> 4;
                for (;;) {
                    if (v4 == v10) break;
                    v11 = (void *)(v6 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_14446d361;
                    if (v10 == v4) break;
                    v12 = *(ptr_u *)(v11 + 8);
                    goto L_b17;
                continue_14446d361:
                    v10 = v10 + 1;
                }
            }
        }
        v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0x3ba100839f068d7);
    L_b17:
        v13 = *(uint16_u *)&local_40[8];
        v14 = sub_140aeb590(v13, 0, v12);
        *(uint64_u *)v2 = v14;
        v15 = *(uint64_u *)&g_14abce178;
        if (((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = v2 - v16;
            if (((v17 > 0xffffff) | (v2 < v16)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                v14 = *(uint64_u *)v2;
            }
        }
        memcpy(v14 + 40, *(uint64_u *)local_40, (uint32_t)v13 << 4);
    }
    if (*(uint16_u *)&local_40[10] != 0) {
        v18 = *(uint64_u *)local_40;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}
