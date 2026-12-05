#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453767d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140465670.h"
#include "unsorted/1406c2550.h"
#include "unsorted/1406c2580.h"
#include "unsorted/141044460.h"
#include "unsorted/144d9a260.h"

void sub_1453767d0(void)
{
    uint32_t v1, v2, v8, v11, v14, v17, v18;
    bool v3, v15, v20, v24;
    int32_t v4;
    void *v5;
    uint64_t v6, v7, v9, v12, v13;
    struct s_1453767d0_33 *v10;
    int64_t v16, v19, v21, v22, v23;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1477aed08;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1477aed08;
            v3 = v1 == v2;
            *(uint32_u *)&g_1477aed08 = v3 ? v1 | 0x1000000 : v2;
            if (!v3) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1477aed24;
            if (v4 >= 1) {
                v5 = *(ptr_u *)&g_1477aed28;
                v6 = (uint32_t)v4;
                for (;;) {
                    v7 = v6 << 2;
                    v8 = *(uint32_u *)(v5 + v7 - 4);
                    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
                    if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
                        v10 = *(ptr_u *)v9;
                        if (v10 != NULL) {
                            if ((uint8_t)sub_1406c2550(v10) != 0 || (v10->f0x1c_8 & 8) != 0) goto continue_b26;
                            sub_1406c2580(v10);
                            v5 = *(ptr_u *)&g_1477aed28;
                        }
                    }
                    v11 = *(uint32_u *)&g_1477aed24;
                    if (v6 != v11) {
                        *(uint32_u *)(v5 + v7 - 4) = *(uint32_u *)(v5 + ((uint64_t)(v11 - 1) << 2));
                        v5 = *(ptr_u *)&g_1477aed28;
                    }
                    *(uint32_u *)&g_1477aed24 = *(uint32_u *)&g_1477aed24 - 1;
                continue_b26:
                    if (v6 > 1) {
                        v6 = v6 - 1;
                    } else {
                        break;
                    }
                }
            }
            if (*(uint32_u *)&g_1477aed24 != 0) {
                sub_140465670(&g_1477aed08); return;
            }
            if (*(uint32_u *)&g_1477aed20 >= 33) {
                *(uint32_u *)&g_1477aed24 = 0;
                v12 = *(uint64_u *)&g_1477aed28;
                if (((v12 == 0) | (v12 == (uint64_t)&g_1477aed30)) == 0) {
                    sub_144d9c130(v12);
                }
                *(ptr_u *)&g_1477aed28 = (void *)&g_1477aed30;
                *(uint32_u *)&g_1477aed20 = 32;
            }
            sub_140465670(&g_1477aed08); return;
        }
        v13 = v1;
        v14 = *(uint32_u *)&g_1477aed08;
        v15 = v1 == v14;
        *(uint32_u *)&g_1477aed08 = v15 ? v1 + 0x10000 : v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = *(uint64_u *)&g_1477aed18;
        v17 = ((uint32_t)*(uint64_u *)&g_1477aed18 >> 7) & 0xffffff;
        v18 = v17;
        while (v18 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_1477aed18;
            } else {
                v19 = *(uint64_u *)&g_1477aed18;
                v20 = v16 == v19;
                *(uint64_u *)&g_1477aed18 = v20 ? v16 + -4294967296 : v19;
                v21 = v20 ? v16 : v19;
                if (v16 == v21) goto L_b15;
                v16 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = *(uint64_u *)&g_1477aed18;
        do {
            local_30 = v22;
            for (; v22 <= 4294967295; v22 = local_30) {
                if ((uint8_t)sub_140006180(&g_1477aed18, 1, &local_30) != 0) goto L_b15;
            }
            v23 = *(uint64_u *)&g_1477aed18;
            v24 = v22 == v23;
            *(uint64_u *)&g_1477aed18 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (local_30 != (uint64_t)v22);
    L_b15:
        v1 = v13;
    }
}
