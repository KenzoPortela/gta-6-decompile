#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437f3ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140c96c20.h"
#include "unsorted/140fdd7d0.h"
#include "unsorted/14117a340.h"
#include "unsorted/141dfa5e0.h"
#include "unsorted/1437ee290.h"
#include "unsorted/1437f2750.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/145647140.h"

void sub_1437f3ee0(struct s_1437f3ee0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v9, *v11, *v33, *v44, *v50;
    uint16_t v2, v3, v4, v21, v28, v45;
    uint64_t v5, v6, v7, v10, v13, v14, v19, v20, v23, v26, v29, v30, v31, v35, v37, v42, v46, v51, v53;
    uint32_t v8, v12, v16, v17, v18, v22, v24, v27, v32, v36, v38, v40, v48, v49;
    struct s_1437f3ee0_33 *v15;
    bool v25;
    struct s_1437f3ee0_36 *v34;
    struct s_1437f3ee0_37 *v39, *v41, *v52;
    int64_t v43;
    struct s_1437f3ee0_39 *v47;
    uint8_t local_98[24];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef3fe0(v1) != 0) {
        return;
    }
    if (a1->f0xa0_32 == 0) {
        return;
    }
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v3 = *(uint32_u *)&g_148fe41d4;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        __chkstk();
        v5 = (uint64_t)local_98 - ((uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0);
        v6 = v5;
    } else {
        v5 = (uint64_t)local_98;
        v6 = 0;
    }
    if (v3 == 0) {
        v7 = 0;
    } else {
        __chkstk();
        v5 = v5 - ((uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0);
        v7 = v5;
    }
    *(uint16_u *)(v5 - 16) = v3;
    sub_14527dee0(local_80, v6, v4, v7, __unset(stack_28));
    v8 = a1->f0xa4_32;
    if (v8 < *(uint32_u *)&g_148fe41d4 && v8 < *(uint32_u *)&g_148fe41d4) {
        v9 = *(ptr_u *)&g_148fe41d8;
        v10 = v8;
        do {
            v11 = v9 + (v10 << 3);
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v17 = v15->f0x30_32;
                    v14 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64;
                }
            }
            if (v14 != (uint64_t)v1) goto continue_b28;
            v18 = *(uint32_u *)(v11 + 4);
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v19 + 8) == (uint16_t)(v18 >> 16) && *(uint64_u *)v19 != 0) {
                v20 = *(uint64_u *)&local_80[8] + ((uint64_t)(uint16_t)v18 << 1);
                v21 = *(uint16_u *)v20;
                if (v21 < (uint16_t)*(uint32_u *)&local_80[20]) {
                    if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v21 << 2)) == v18) goto L_b27;
                }
                if (v21 < (uint16_t)*(uint32_u *)&local_80[20]) {
                    if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v21 << 2)) == v18) goto L_b27;
                }
                v22 = *(uint32_u *)&local_80[16];
                if ((uint16_t)*(uint32_u *)&local_80[20] < (uint16_t)v22) {
                    *(uint16_u *)v20 = *(uint32_u *)&local_80[20];
                    v23 = *(uint32_u *)&local_80[20];
                    for (;;) {
                        if ((uint32_t)v23 == v22) break;
                        v24 = *(uint32_u *)&local_80[20];
                        v25 = (uint32_t)v23 == v24;
                        *(uint32_u *)&local_80[20] = v25 ? (uint32_t)(v23 + 1) : v24;
                        v26 = v25 ? v23 : (uint64_t)v24;
                        if ((uint32_t)v23 == v24) {
                            *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)(uint32_t)v26 << 2)) = v18;
                            v9 = *(ptr_u *)&g_148fe41d8;
                            break;
                        }
                        v23 = v26;
                    }
                }
            }
        L_b27:
            v27 = a1->f0xa0_32;
            a1->f0xa0_32 = v27 - 1;
            if (v27 == 1) break;
        continue_b28:
            v10 = v10 + 1;
        } while (v10 < *(uint32_u *)&g_148fe41d4);
    }
    a1->f0xa0_64 = 0x40000000000;
    if ((uint16_t)*(uint32_u *)&local_80[20] == 0) {
        sub_14527df60(local_80);
        return;
    }
    v28 = *(uint32_u *)&local_80[20];
    if (v28 == 0) {
        v29 = 0;
    } else {
        __chkstk();
        v5 = v5 - ((uint32_t)(((uint64_t)v28 << 2) + 15) & 0xfffffff0);
        v29 = v5;
    }
    v30 = (int64_t)(*(int32_u *)(*(uint64_u *)&g_14abbf348 + 16) >> 5) << 2;
    __chkstk();
    v31 = v5 - ((v30 + 19) & 0xfffffffffffffff0);
    memset(v31, 0, v30 + 4);
    v32 = a1->f0x74_32;
    if (v32 == 0) {
        sub_14527df60(local_80);
        return;
    }
    v33 = (void *)a1->f0x78_64;
    *(uint64_u *)&local_80[48] = v29;
    *(ptr_u *)&local_98[16] = v33 + ((uint64_t)v32 << 3);
    do {
        v34 = *(ptr_u *)v33;
        if ((uint16_t)*(uint32_u *)&local_80[20] == 0) goto continue_b58;
        *(ptr_u *)&local_98[8] = v33;
        *(uint32_u *)&local_80[60] = 0;
        v35 = 0;
        do {
            v36 = *(uint32_u *)(*(uint64_u *)&local_80[24] + (v35 << 2));
            v37 = v31 + ((uint64_t)((v36 >> 5) & 0x7ff) << 2);
            v38 = *(uint32_u *)v37;
            if ((v38 >> (v36 & 0x1f)) & 1) goto continue_b53;
            v39 = (struct s_1437f3ee0_37 *)v34->f0x30_64;
            v40 = v34->f0x2c_32;
            if (v40 == 0) {
                v41 = v39;
            } else {
                v42 = v40;
                v41 = v39;
                v43 = v40;
                do {
                    v42 = v42 >> 1;
                    v44 = (void *)v41 + (v42 << 3);
                    v45 = *(uint16_u *)v44;
                    if ((uint8_t)(v45 == (uint16_t)v36 ? (uint32_t)(*(uint16_u *)(v44 + 2) < (uint16_t)(v36 >> 16)) : (uint32_t)(v45 < (uint16_t)v36)) != 0) {
                        v42 = ~v42 + v43;
                        v41 = v44 + 8;
                    }
                    v43 = v42;
                } while (v43 > 0);
            }
            if ((uint64_t)v41 == (uint64_t)v39 + ((uint64_t)v40 << 3) || v41->f0x0_32 != v36) {
                v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4);
                if (*(uint16_u *)(v46 + 8) != (uint16_t)(v36 >> 16)) {
                    v47 = NULL;
                } else {
                    v47 = *(ptr_u *)v46;
                }
                if ((v47->f0x155_8 & 0xfb) != 9 || (v34->f0x9e_8 & 4) != 0) {
                    if ((uint8_t)sub_1437ee290(v34, v47, 0) != 0) {
                        v48 = *(uint32_u *)&local_80[60];
                        *(uint32_u *)(*(uint64_u *)&local_80[48] + ((uint64_t)v48 << 2)) = v36;
                        *(uint32_u *)&local_80[60] = v48 + 1;
                        *(uint32_u *)v37 = v38 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
                    }
                }
            }
        continue_b53:
            v35 = v35 + 1;
        } while (v35 < (uint16_t)*(uint32_u *)&local_80[20]);
        v49 = *(uint32_u *)&local_80[60];
        v50 = *(ptr_u *)&local_80[48];
        v33 = *(ptr_u *)&local_98[8];
        if (v49 == 0) goto continue_b58;
        v51 = 0;
        do {
            sub_14117a340(v34, *(uint32_u *)(v50 + v51));
            v51 = v51 + 4;
        } while ((uint64_t)v49 << 2 != v51);
        v52 = (struct s_1437f3ee0_37 *)v34->f0x30_64;
        v53 = v34->f0x2c_32;
        sub_141dfa5e0(v52, (void *)v52 + (v53 << 3), v53);
    continue_b58:
        v33 = v33 + 8;
    } while ((uint64_t)v33 != *(uint64_u *)&local_98[16]);
    sub_14527df60(local_80);
    return;
}
