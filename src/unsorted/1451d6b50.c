#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d6b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140300240.h"
#include "unsorted/14031a5d0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140ad4aa0.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/145647140.h"

int32_t sub_1451d6b50(struct s_1451d6b50_0 *a1, void *a2, struct s_1451d6b50_2 *a3)
{
    struct s_1451d6b50_32 *v1, *v27;
    uint32_t v2, v3, v5, v7, v9, v10, v11, v16, v17, v18, v19, v25, v29, v30, v32, v33, v34;
    void *v4, *v6, *v20, *v22, *v24;
    uint64_t v8, v12, v13, v21, v23, v26, v28, v35, v36, v37;
    uint8_t v14;
    struct s_14031a5d0_2 *v15;
    struct s_1451d6b50_33 *v31;
    bool v38;
    uint8_t local_1078[48];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    __chkstk();
    v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        *(uint32_u *)&local_1078[36] = ((uint64_t)4152 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (v3 != 0) {
            v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            *(uint64_u *)a2 = sub_144e34680(*(uint32_u *)(v4 + 156));
            v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
            if (a1->f0x304_32 == 0) {
                v5 = v1->f0xc_32;
                if (a1->f0x300_32 < v5) {
                    v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
                    v7 = a1->f0x304_32;
                    if (v7 != 0) {
                        memcpy(v6, a1->f0x308_64, (uint64_t)v7 << 3);
                    }
                    v8 = a1->f0x308_64;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                    a1->f0x308_64 = (uint64_t)v6;
                    a1->f0x300_32 = v5;
                    v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                }
            }
            v9 = v1->f0xc_32;
            v10 = v9;
            while (v10 != 0) {
                if ((void *)&v1->f0x8_32 == local_848) {
                    *(uint64_u *)&local_1078[40] = 0;
                } else {
                    v11 = v1->f0x8_32;
                    if (v11 != 256) {
                        *(uint32_u *)local_848 = v11;
                        v1->f0x8_32 = 256;
                        *(uint32_u *)&local_848[4] = v10;
                        v1->f0xc_32 = 0;
                        *(uint64_u *)&local_1078[40] = 256;
                    } else {
                        memcpy(local_840, (void *)v1 + 16, (uint64_t)v10 << 3);
                        v12 = v1->f0x8_64;
                        v1->f0x8_32 = 256;
                        *(uint64_u *)local_848 = v12;
                        v1->f0xc_32 = 0;
                        *(uint64_u *)&local_1078[40] = 256;
                        if ((uint32_t)(v12 >> 32) == 0) goto L_b25;
                        v10 = v12 >> 32;
                    }
                    v13 = (uint64_t)local_840;
                    v14 = 0;
                    for (;;) {
                        v15 = *(ptr_u *)v13;
                        v16 = (uint32_t)sub_14031a5d0(v4, a1, v15);
                        if (v16 != 0) {
                            if (v16 == 1) {
                                v17 = *(uint32_u *)&local_1078[44];
                                *(uint32_u *)&local_1078[44] = v17 + 1;
                                *(ptr_u *)(local_1078 + ((uint64_t)v17 << 3) + 48) = v15;
                            }
                        } else {
                            v18 = a3->f0x4_32;
                            v14 = 1;
                            a3->f0x4_32 = v18 + 1;
                            *(ptr_u *)((void *)a3 + ((uint64_t)v18 << 3) + 8) = v15;
                            v19 = a1->f0x2cc_32;
                            if (v19 == 0) goto continue_b15;
                            v20 = (void *)a1->f0x2d0_64;
                            v21 = (uint64_t)v19 << 3;
                            v22 = v20;
                            v23 = v21;
                            for (;;) {
                                v24 = v22 + 8;
                                if (*(uint64_u *)v22 == (uint64_t)v15) {
                                    memmove(v22, v24, v20 + v21 - (uint64_t)v24);
                                    a1->f0x2cc_32 = a1->f0x2cc_32 - 1;
                                    break;
                                }
                                if (v23 == 8) break;
                                v22 = v24;
                                v23 = v23 - 8;
                            }
                        }
                    continue_b15:
                        if (v13 != (uint64_t)local_1078 + ((uint64_t)v10 << 3) + 2096) {
                            v13 = v13 + 8;
                        } else {
                            break;
                        }
                    }
                    if ((v14 & 1) != 0) goto L_b19;
                    v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                }
            L_b25:
                if (v1->f0xc_32 == 0) goto continue_b22;
            L_b19:
                v25 = *(uint32_u *)&local_1078[44];
                if (v25 == 0) goto continue_b22;
                v26 = 0;
                do {
                    v27 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                    v28 = *(uint64_u *)(local_1078 + v26 + 48);
                    v26 = v26 + 8;
                    v29 = v27->f0xc_32;
                    v27->f0xc_32 = v29 + 1;
                    *(uint64_u *)((void *)v27 + ((uint64_t)v29 << 3) + 16) = v28;
                } while ((uint64_t)v25 << 3 != v26);
            continue_b22:
                v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                v30 = v1->f0xc_32;
                v10 = v30;
            }
        }
        v1->f0x8_64 = 256;
        v31 = *(ptr_u *)&g_1492e1398;
        v32 = ((uint64_t)v1 - v31->f0x0_64) / v31->f0x8_32;
        v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
        v35 = v31->f0x20_64;
        v31->f0x10_32 = v31->f0x10_32 - 1;
        v36 = v34 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v31->f0x28_64 + (v36 << 2)) = ((uint32_t)v35 & 0x1ffff) | (v34 & 0xfffe0000);
            v37 = v31->f0x20_64;
            v38 = v35 == v37;
            v31->f0x20_64 = v38 ? ((v35 & 0xffffffff00000000) | v36) + 0x100000000 : v37;
            if (v35 != v37) {
                v35 = v38 ? v35 : v37;
            } else {
                break;
            }
        }
        if (v31->f0x18_64 != 0) {
            sub_140189080(v31, v1);
        }
        v2 = *(uint32_u *)&local_1078[36];
        a1->f0x288_64 = 0;
    }
    return v2;
}
