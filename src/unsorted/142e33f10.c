#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e33f10.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141df0d70.h"
#include "unsorted/145ec0e50.h"

int32_t sub_142e33f10(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v5, *v16;
    uint64_t v9, v10, v12, v15, v18;
    struct s_142e33f10_32 *v13;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            v5 = *(ptr_u *)&g_147c36688;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = 0;
                sub_140323580(&g_147c73a38);
                return v11;
            }
            v12 = v10 + 16;
            do {
                v13 = *(ptr_u *)(v5 + v12 + 8);
                if (v13 != NULL) {
                    if (sub_145ec0e50(v13->f0x54_32) == (uint64_t)a2) {
                        v14 = v13->f0x7c4_32;
                        if (v14 != 0) {
                            v15 = 0;
                            do {
                                v16 = (void *)v13 + v15;
                                if ((*(uint8_t *)(v16 + 2060) & 2) != 0 && *(uint64_u *)(v16 + 2048) == (uint64_t)a1) {
                                    v11 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                    sub_140323580(&g_147c73a38);
                                    return v11;
                                }
                                v15 = v15 + 112;
                            } while ((uint64_t)v14 * 112 != v15);
                        }
                    }
                }
                if (v7 == v6) {
                    v17 = v6;
                    goto continue_b35;
                }
                v17 = v7 + 1;
                for (;;) {
                    if (v17 >= v6) {
                        if (v17 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b35;
                    v17 = v17 + 1;
                }
                v17 = v6;
            continue_b35:
                v12 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
                v7 = v17;
            } while (v12 != v9 + 16);
            v11 = 0;
            sub_140323580(&g_147c73a38);
            return v11;
        }
        v18 = v1;
        v19 = *(uint32_u *)&g_147c73a38;
        v20 = v1 == v19;
        *(uint32_u *)&g_147c73a38 = v20 ? v1 + 256 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_147c73a40;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = *(uint64_u *)&g_147c73a40;
            } else {
                v24 = *(uint64_u *)&g_147c73a40;
                v25 = v22 == v24;
                *(uint64_u *)&g_147c73a40 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b16;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_147c73a40;
        do {
            local_48 = v27;
            for (; v27 <= 4294967295; v27 = local_48) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_48) != 0) goto L_b16;
            }
            v28 = *(uint64_u *)&g_147c73a40;
            v29 = v27 == v28;
            *(uint64_u *)&g_147c73a40 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_48 != (uint64_t)v27);
    L_b16:
        v1 = v18;
    }
}
