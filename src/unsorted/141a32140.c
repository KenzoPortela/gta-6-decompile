#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a32140.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/141127fb0.h"
#include "unsorted/1412c7770.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141a324b0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/145282af0.h"

void sub_141a32140(void *a1, struct s_141a32140_1 *a2, struct s_141a32140_2 *a3, struct s_141a32140_3 *a4, uint64_t a5)
{
    struct s_141a32140_32 *v1;
    uint32_t v2, v3, v8, v9, v11, v12, v15, v18, v19, v21;
    bool v4;
    double v5, v7;
    uint8_t v6, v16;
    uint64_t v10;
    struct s_141a32140_33 *v13;
    struct s_141a32140_34 *v14;
    struct s_141a32140_35 *v17;
    struct s_141a32140_36 *v20;
    uint8_t local_91;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_68[16];

    v1 = (struct s_141a32140_32 *)a5;
    v2 = a4->f0x0_32 & 0x1f;
    if (v2 != 10) {
        v3 = v1->f0x0_32 & 0x1f;
        if (v3 != 10) {
            if (v2 <= 4) {
                v4 = v3 > 4;
                if (!v4) {
                    *(uint64_u *)local_88 = 0;
                    switch ((uint64_t)v2) {
                    case 0:
                        v5 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (a4->f0x10_8 != 0) {
                            v5 = 1.0;
                        } else {
                            v5 = 0.0;
                        }
                        break;
                    case 2:
                        v5 = (double)(int32_t)a4->f0x10_32;
                        break;
                    case 3:
                        v5 = (double)(int64_t)(uint64_t)a4->f0x10_32;
                        break;
                    case 4:
                        v5 = a4->f0x10_f64;
                        break;
                    default:
                        __unreachable();
                    }
                    if (v4) {
                        sub_140d41040(v1, local_68, local_88, v3);
                        if ((*(uint8_t *)local_68 & 1) == 0) {
                            v6 = 0;
                            *(uint8_t *)a1 = v6;
                            return;
                        }
                        v7 = *(double_u *)local_88;
                    } else {
                        switch ((uint64_t)v3) {
                        case 0:
                            v7 = as_f64(0xfff8000000000000);
                            break;
                        case 1:
                            if (v1->f0x10_8 != 0) {
                                v7 = 1.0;
                            } else {
                                v7 = 0.0;
                            }
                            break;
                        case 2:
                            v7 = (double)(int32_t)v1->f0x10_32;
                            break;
                        case 3:
                            v7 = (double)(int64_t)(uint64_t)v1->f0x10_32;
                            break;
                        case 4:
                            v7 = as_f64(v1->f0x10_64);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v8 = a3->f0x0_32;
                    if ((v8 & 0x1e) > 9) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(a3);
                        } else {
                            sub_145282af0(a3);
                        }
                    }
                    v9 = (a3->f0x0_32 & 0xffffffe0) | 4;
                    a3->f0x0_32 = v9;
                    a3->f0x10_f64 = v7 + v5;
                    v6 = 1;
                    *(uint8_t *)a1 = v6;
                    return;
                }
            }
            *(uint32_u *)local_88 = 0;
            *(uint32_u *)local_68 = 0;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_68[8] = 0;
            v10 = a2->f0x218_64;
            sub_1445e36e0(a4, local_90, v10, local_88, 0);
            if (*(uint8_t *)local_90 == 0) {
                *(uint8_t *)a1 = 0;
            } else {
                sub_1445e36e0(v1, &local_91, v10, local_68, 0);
                if (local_91 != 1) {
                    *(uint8_t *)a1 = 0;
                } else {
                    sub_141a32140(a1, a2, a3, local_88, local_68);
                }
            }
            v11 = *(uint32_u *)local_68;
            if ((v11 & 0x1e) >= 10) {
                if ((v11 >> 9) & 1) {
                    sub_141a1bbd0(local_68);
                } else {
                    sub_145282af0(local_68);
                }
            }
            v12 = *(uint32_u *)local_88;
            if ((v12 & 0x1e) < 10) {
                return;
            }
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(local_88);
                return;
            }
            sub_145282af0(local_88);
            return;
        }
    }
    v13 = (struct s_141a32140_33 *)a2->f0x218_64;
    v14 = (void *)v13 + 72;
    *(ptr_u *)local_88 = v14;
    v15 = v13->f0x60_32;
    *(ptr_u *)local_68 = v14;
    v13->f0x60_32 = v15 + 2;
    sub_141126550(a4, local_90, local_88);
    if (*(uint8_t *)local_90 == 0) {
        v16 = 0;
    } else {
        sub_141126550(v1, &local_91, local_68);
        v14 = *(ptr_u *)local_68;
        if (local_91 != 1) {
            v16 = 0;
        } else {
            sub_141a324b0(*(uint64_u *)local_88, local_90, v14->f0x0_64, v14->f0x20_32);
            sub_1412c7770(a3, local_90);
            v17 = *(ptr_u *)local_90;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_140d0a190(v17, __noarg);
            }
            v16 = 1;
        }
    }
    *(uint8_t *)a1 = v16;
    v19 = v14->f0x18_32;
    v14->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v14, __noarg);
    }
    v20 = *(ptr_u *)local_88;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 != 1) {
        return;
    }
    sub_140d0a190(v20, __noarg);
    return;
}
