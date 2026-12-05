#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d04fa0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_144d04fa0(uint64_t a1, struct s_144d04fa0_1 *a2, struct s_141126550_0 *a3, struct s_144d04fa0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v11, v12, v13, v17, v19, v20, v22, v23, v24, v26;
    uint64_t v3, v14, v15, v18;
    struct s_144d04fa0_33 *v4, *v5;
    struct s_141126550_0 *v6;
    struct s_144d04fa0_34 *v7;
    struct s_144d04fa0_35 *v8;
    double v9;
    int32_t v10, v16;
    struct s_144d04fa0_36 *v21;
    struct s_144d04fa0_37 *v25;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[24];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a5;
    if (v1 == 0) {
        v2 = a4->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
        a4->f0x10_32 = 0xffffffff;
    } else {
        v3 = a2->f0x10_64 + 536;
        v4 = *(ptr_u *)v3;
        *(ptr_u *)local_68 = (void *)v4 + 72;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        sub_141126550(a3, local_48, local_68);
        if (*(uint8_t *)local_48 == 1) {
            v5 = *(ptr_u *)v3;
            v6 = (struct s_141126550_0 *)a6;
            *(ptr_u *)local_48 = (void *)v5 + 72;
            v5->f0x60_32 = v5->f0x60_32 + 1;
            sub_141126550(v6, local_78, local_48);
            v7 = *(ptr_u *)local_48;
            if (*(uint8_t *)local_78 == 1) {
                v8 = *(ptr_u *)local_68;
                *(uint64_u *)local_78 = v8->f0x0_64;
                local_50 = v7->f0x0_64;
                if (v1 != 1) {
                    local_80 = 0x419ffffffc000000;
                    sub_140d3f3e0((void *)v6 + 32, local_70, &local_80);
                    if (*(uint8_t *)local_70 != 1) goto L_b34;
                    v9 = as_f64(local_80);
                    if (v9 >= as_f64(0x7ff0000000000000) || (((~as_u64(v9) & 0x7ff0000000000000) == 0) & (as_u64(v9) << 12 != 0)) != 0) {
                        v10 = 0x7ffffff;
                    } else if (as_f64(0xfff0000000000000) >= v9) {
                        v10 = 0;
                    } else {
                        v10 = f64_to_i32_trunc(v9);
                    }
                    if ((uint32_t)sub_140d42760(v7) == 0) {
                        v11 = a4->f0x0_32;
                        if ((v11 & 0x1e) >= 10) {
                            if ((v11 >> 9) & 1) {
                                sub_141a1bbd0(a4);
                            } else {
                                sub_145282af0(a4);
                            }
                        }
                        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
                        a4->f0x10_32 = v10;
                        goto L_b34;
                    }
                } else {
                    if ((uint32_t)sub_140d42760(v7) == 0) {
                        v12 = a4->f0x0_32;
                        v13 = v8->f0x20_32;
                        if ((v12 & 0x1e) >= 10) {
                            if ((v12 >> 9) & 1) {
                                sub_141a1bbd0(a4);
                            } else {
                                sub_145282af0(a4);
                            }
                        }
                        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
                        a4->f0x10_32 = v13;
                        goto L_b34;
                    }
                    v10 = 0x7ffffff;
                }
                *(ptr_u *)&local_68[8] = a4;
                *(ptr_u *)&local_68[16] = v7;
                v14 = sub_140d42820(&local_50);
                v15 = local_50;
                local_84 = 0xffffffff;
                v16 = 0;
                for (;;) {
                    v17 = (uint32_t)sub_140d42820(local_78);
                    if (v17 == 0) break;
                    if (((v17 != (uint32_t)v14) | (v16 > v10)) != 0) goto continue_144d051ef;
                    v18 = *(uint64_u *)local_78;
                    *(uint64_u *)local_70 = v15 - ((uint32_t)v14 == 0);
                    local_80 = v18;
                    do {
                        v19 = (uint32_t)sub_140d42820(&local_80);
                        if (v19 == 0) {
                            local_80 = local_80 - 1;
                        }
                        v20 = (uint32_t)sub_140d42820(local_70);
                        if (v20 == 0) {
                            local_84 = v16;
                            break;
                        }
                    } while (v19 == v20);
                    if (v19 == 0) break;
                continue_144d051ef:
                    v16 = v16 + 1;
                }
                v21 = *(ptr_u *)&local_68[8];
                v7 = *(ptr_u *)&local_68[16];
                v22 = v21->f0x0_32;
                if ((v22 & 0x1e) >= 10) {
                    if ((v22 >> 9) & 1) {
                        sub_141a1bbd0(v21);
                    } else {
                        sub_145282af0(v21);
                    }
                }
                v23 = local_84;
                v21->f0x0_32 = (v21->f0x0_32 & 0xffffffe0) | 2;
                v21->f0x10_32 = v23;
            }
        L_b34:
            v24 = v7->f0x18_32;
            v7->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_140d0a190(v7, __noarg);
            }
        }
        v25 = *(ptr_u *)local_68;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_140d0a190(v25, __noarg);
        }
    }
    return;
}
