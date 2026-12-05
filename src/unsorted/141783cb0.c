#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141783cb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140057970.h"
#include "unsorted/140323580.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140c42200.h"
#include "unsorted/14110fab0.h"
#include "unsorted/141ac2060.h"
#include "unsorted/1458496d0.h"

void sub_141783cb0(struct s_141783cb0_0 *a1, struct s_141ac2060_0 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v17, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v13;
    uint64_t v9, v14, v15, v16, v18, v19;
    struct s_141783cb0_32 *v10;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_5c[4];
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140323580(&g_14a4aca90); return;
            }
            v10 = v5 + (v9 + 16);
            do {
                v11 = v10->f0x0_32;
                sub_1458496d0(v10->f0xc_32, v10->f0x10_64, local_5c, a1->f0x0_32, a1->f0x8_64);
                if (*(uint16_u *)local_5c != 0xffff) {
                    sub_141ac2060(a2, local_58, local_5c);
                    v12 = *(uint32_u *)&local_58[12];
                    v13 = *(ptr_u *)local_58;
                    v14 = v12 & 0xf;
                    v15 = v12 >> 4;
                    if (*(uint8_t *)&local_58[16] == 1) {
                        v16 = v15 * 144 + (uint64_t)v13 + (v14 << 3);
                        *(uint32_u *)(v16 + 16) = *(uint32_u *)local_5c;
                        *(uint32_u *)(v16 + 20) = 0xffffffff;
                    }
                    *(uint32_u *)(v13 + v15 * 144 + (v14 << 3) + 20) = v11;
                }
                if (v7 == v6) {
                    v17 = v6;
                    goto continue_b36;
                }
                v17 = v7 + 1;
                for (;;) {
                    if (v17 >= v6) {
                        if (v17 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf)))) goto continue_b36;
                    v17 = v17 + 1;
                }
                v17 = v6;
            continue_b36:
                v18 = (v17 & 0xf) * 96 + ((uint64_t)(v17 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_141783cb0_32 *)(v18 + 16);
                v7 = v17;
            } while (v18 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140323580(&g_14a4aca90); return;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_14a4aca90;
        v21 = v1 == v20;
        *(uint32_u *)&g_14a4aca90 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14a4aca98 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14a4aca98;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_14a4aca98;
            } else {
                v25 = *(uint64_u *)&g_14a4aca98;
                v26 = v23 == v25;
                *(uint64_u *)&g_14a4aca98 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14a4aca98;
        do {
            *(uint64_u *)local_58 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a4aca98, 1, local_58) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_14a4aca98;
            v30 = v28 == v29;
            *(uint64_u *)&g_14a4aca98 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_58 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}
