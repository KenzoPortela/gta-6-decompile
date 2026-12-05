#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141acd830.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/140006410.h"
#include "unsorted/140048b50.h"
#include "unsorted/1400e9cb0.h"
#include "unsorted/1400e9dd0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/140465670.h"
#include "unsorted/141972c90.h"
#include "unsorted/1420cf800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451d2260.h"

void sub_141acd830(void *a1)
{
    uint32_t v1, v3, v6, v12, v16, v20, v22, v25, v27;
    uint64_t v2, v8, v14, v15, v18, v19, v23, v24, v28;
    bool v4, v10, v11, v26, v31, v35;
    struct s_140048b50_0 *v5;
    struct s_141acd830_32 *v7;
    void *v9, *v17, *v21;
    struct s_141acd830_33 *v13;
    int64_t v29, v30, v32, v33, v34;
    uint8_t local_38[8];

    sub_1401b2b80();
    sub_1420cf800();
    v1 = *(uint32_u *)&g_14929cf00;
    v2 = __clobbered_rdx;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14929cf00;
            v4 = v1 == v3;
            *(uint32_u *)&g_14929cf00 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_140048b50_0 *)sub_141972d70(a1, (v2 & 0xffffffffffffff00) | 1);
            if (v5 != NULL) {
                sub_1451d2260(v5, local_38, 8);
                if (*(uint32_u *)local_38 == 0x50554445) {
                    v6 = *(uint32_u *)&local_38[4];
                    if (*(uint32_u *)&g_14929ff20 == 255) {
                        __trap("bp");
                    }
                    *(uint8_t *)&g_14929df18 = 0;
                    v7 = (struct s_141acd830_32 *)sub_144f97130(24);
                    if (v7 != NULL) {
                        v7->f0x10_32 = 0;
                        *(uint128_u *)v7 = 0;
                    }
                    v8 = (uint64_t)v6 << 4;
                    *(ptr_u *)(g_14929d720 + ((uint64_t)*(uint32_u *)&g_14929ff20 << 3)) = v7;
                    v9 = (void *)sub_144f97130(v8);
                    v10 = v9 == NULL;
                    v11 = v6 == 0;
                    if ((v11 | v10) == 0) {
                        memset(v9, 0, v8);
                    }
                    sub_1451d2260(v5, v9, v6 << 4);
                    v12 = *(uint32_u *)&g_14929ff20;
                    v13 = *(ptr_u *)(g_14929d720 + ((uint64_t)v12 << 3));
                    *(uint32_u *)&g_14929ff20 = v12 + 1;
                    v14 = sub_144f97130((uint64_t)(v6 << 1) << 3);
                    v13->f0x0_64 = v14;
                    v13->f0x10_32 = v6;
                    if (v11) {
                        if (!v10) {
                            sub_144d9c130(v9);
                        }
                    } else {
                        v15 = 0;
                        v16 = v6;
                        do {
                            v17 = v9 + (v15 << 1);
                            v18 = *(uint64_u *)(v17 + 8);
                            *(uint64_u *)(v14 + v15) = *(uint64_u *)v17;
                            v15 = v15 + 8;
                            *(uint64_u *)(v14 + ((uint64_t)v16 << 3)) = v18;
                            v16 = v16 + 1;
                        } while ((uint64_t)v6 << 3 != v15);
                        sub_144d9c130(v9);
                        if (v6 - 1025 <= 0xfbfe) {
                            v19 = sub_144f97130(2048);
                            if (v19 != 0) {
                                v20 = v13->f0x10_32;
                                v21 = (void *)v13->f0x0_64;
                                v22 = 0;
                                v23 = 0;
                                do {
                                    *(uint16_u *)(v19 + (v23 << 1)) = v22;
                                    for (;;) {
                                        if (v20 <= (uint16_t)v22 || *(uint64_u *)(v21 + ((uint64_t)(uint16_t)v22 << 3)) >> 54 != v23) break;
                                        v22 = v22 + 1;
                                    }
                                    v23 = v23 + 1;
                                } while (v23 != 1024);
                                goto L_b40;
                            }
                        }
                    }
                    v19 = 0;
                L_b40:
                    v13->f0x8_64 = v19;
                }
                sub_140048b50(v5);
            }
            sub_140465670(&g_14929cf00);
            sub_1401b2b90();
            return;
        }
        v24 = v1;
        v25 = *(uint32_u *)&g_14929cf00;
        v26 = v1 == v25;
        *(uint32_u *)&g_14929cf00 = v26 ? v1 + 0x10000 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14929cf10 >> 7) & 0xffffff;
        if (v27 == 0) {
            v28 = v27;
        } else {
            v29 = *(uint64_u *)&g_14929cf10;
            v2 = v27;
            for (;;) {
                if (v29 < 4294967296) {
                    pause();
                    v29 = *(uint64_u *)&g_14929cf10;
                } else {
                    v30 = *(uint64_u *)&g_14929cf10;
                    v31 = v29 == v30;
                    *(uint64_u *)&g_14929cf10 = v31 ? v29 + -4294967296 : v30;
                    v32 = v31 ? v29 : v30;
                    if (v29 == v32) goto L_b17;
                    v29 = v32;
                }
                v28 = (uint32_t)v2 - 1;
                if ((uint32_t)v2 == 1) break;
                v2 = v28;
            }
        }
        v33 = *(uint64_u *)&g_14929cf10;
        for (;;) {
            *(uint64_u *)local_38 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_38, v28 = __clobbered_rdx) {
                if ((uint8_t)sub_140006180(&g_14929cf10, 1, local_38) != 0) {
                    v2 = __clobbered_rdx;
                    goto L_b17;
                }
            }
            v34 = *(uint64_u *)&g_14929cf10;
            v35 = v33 == v34;
            *(uint64_u *)&g_14929cf10 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
            if (*(uint64_u *)local_38 == (uint64_t)v33) {
                v2 = v28;
                break;
            }
        }
    L_b17:
        v1 = v24;
    }
}
