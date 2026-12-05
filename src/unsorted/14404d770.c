#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404d770.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140058f30.h"
#include "unsorted/14116b4a0.h"
#include "unsorted/142493550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145647140.h"
#include "unsorted/145f01a50.h"

void sub_14404d770(struct s_14404d770_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_144e91330_0 *v1;
    struct s_14404d770_32 *v2;
    struct s_14404d770_34 *v3;
    uint32_t v4, v16, v19, v22, v31, v33, v41;
    uint64_t v5, v7, v10, v12, v21, v24, v26, v27, v30, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45,
        v48;
    void *v6, *v8, *v9, *v13, *v20, *v28, *v29, *v32, *v42, *v46, *v47;
    struct s_14404d770_35 *v11;
    uint16_t v14;
    uint8_t v15;
    struct s_14404d770_36 *v17;
    struct s_145f01a50_0 *v18, *v23, *v25;
    uint8_t local_78[32];
    uint128_t local_58;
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
    local_58 = xmm6;
    *(ptr_u *)&local_78[16] = a1;
    v1 = (struct s_144e91330_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14404d770_32 *)sub_144e91330(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&local_78[16];
    v4 = v3->f0x24_32;
    v5 = *(uint64_u *)(v2->f0x10_64 + 48) & 0xfffffffffffffff8;
    if (v4 != 0) {
        v6 = (void *)v3->f0x28_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            *(uint32_u *)(v8 + 4) = 0;
            v9 = v8 + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 16;
        } while ((uint64_t)v4 << 4 != v7);
    }
    v3->f0x24_32 = 0;
    if (v5 == 0) {
        return;
    }
    v11 = *(ptr_u *)v5;
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint64_u *)&g_14999e9e0;
    v13 = (void *)(v5 + 8);
    do {
        if (v11->f0x28_64 == v12) goto continue_b13;
        if (v11->f0x18_64 == 0) goto continue_b13;
        v14 = v11->f0x38_16;
        v15 = (uint8_t)v14 & 7;
        v16 = lshr32((uint32_t)v14, (uint8_t)(8 - v15));
        if (v16 == 0) goto continue_b13;
        v17 = *(ptr_u *)&local_78[16];
        *(uint64_u *)local_78 = lshr64(256, v15);
        if (v17->f0x20_32 >= v16) {
            v18 = (struct s_145f01a50_0 *)v17->f0x28_64;
            *(uint64_u *)&local_78[24] = v16;
            v19 = 0;
            v20 = (void *)v18 + (v16 << 4);
        } else {
            v21 = v16 << 4;
            v18 = (struct s_145f01a50_0 *)sub_144d9c140(8, v21);
            v22 = v17->f0x24_32;
            v23 = (struct s_145f01a50_0 *)v17->f0x28_64;
            if (v22 != 0) {
                *(ptr_u *)&local_78[8] = v18;
                v24 = (uint64_t)v22 << 4;
                *(uint64_u *)&local_78[24] = v24;
                v25 = v23;
                do {
                    if (v18 != NULL) {
                        *(uint128_u *)v18 = 0;
                        sub_145f01a50(v18, v25);
                    }
                    v26 = *(uint64_u *)&local_78[24];
                    *(uint64_u *)&local_78[24] = v26 - 16;
                    v18 = (void *)v18 + 16;
                    v25 = (void *)v25 + 16;
                } while (v26 != 16);
                v27 = 0;
                do {
                    v28 = (void *)v23 + v27;
                    *(uint32_u *)(v28 + 4) = 0;
                    v29 = v28 + 8;
                    v30 = *(uint64_u *)v29;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    *(uint32_u *)v28 = 0;
                    *(uint64_u *)v29 = 0;
                    v27 = v27 + 16;
                } while (v24 != v27);
                v17 = *(ptr_u *)&local_78[16];
                v23 = (struct s_145f01a50_0 *)v17->f0x28_64;
                v18 = *(ptr_u *)&local_78[8];
            }
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
            v17->f0x28_64 = (uint64_t)v18;
            v17->f0x20_32 = v16;
            v31 = v17->f0x24_32;
            *(uint64_u *)&local_78[24] = v16;
            if (v31 == v16) goto L_b24;
            v19 = v31;
            v20 = (void *)v18 + v21;
        }
        v32 = (void *)v18 + ((uint64_t)v19 << 4);
        do {
            if (v32 != NULL) {
                *(uint128_u *)v32 = 0;
            }
            v32 = v32 + 16;
        } while (v32 != v20);
    L_b24:
        v33 = *(uint64_u *)local_78;
        v17->f0x24_32 = v16;
        v34 = v33;
        *(uint64_u *)&local_78[8] = ((v33 << 2) + 15) & 0xfffffff0;
        v35 = (uint64_t)local_78;
        v36 = 0;
        do {
            v37 = *(uint64_u *)&local_78[8];
            __chkstk();
            v35 = v35 - v37;
            v38 = ((uint64_t)(((uint32_t)256 >> (v11->f0x38_8 & 7)) * (uint32_t)v36) << 2) + v11->f0x18_64;
            v39 = 0;
            for (;;) {
                v40 = v39 << 2;
                v41 = *(uint32_u *)(v38 + v40);
                if (v41 != -17409) goto continue_14404d961;
                if (v39 == 0) {
                    v42 = NULL;
                    break;
                }
                v43 = (uint32_t)v39;
            L_b31:
                v44 = v43 << 2;
                v42 = (void *)sub_144d9c140(4, v44);
                if (v42 == NULL) {
                    __trap("bp");
                }
                memcpy(v42, v35, v44);
                break;
            continue_14404d961:
                *(uint32_u *)(v35 + v40) = v41;
                v39 = v39 + 1;
                if (v34 == v39) {
                    v43 = v34;
                    v39 = *(uint64_u *)local_78;
                    goto L_b31;
                }
            }
            v45 = *(uint64_u *)(*(uint64_u *)&local_78[16] + 40) + (v36 << 4);
            v46 = (void *)(v45 + 4);
            *(uint32_u *)v46 = 0;
            v47 = (void *)(v45 + 8);
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            v36 = v36 + 1;
            *(uint32_u *)v45 = v39;
            *(uint32_u *)v46 = v39;
            *(ptr_u *)v47 = v42;
        } while (v36 != *(uint64_u *)&local_78[24]);
        break;
    continue_b13:
        v11 = *(ptr_u *)v13;
        v13 = v13 + 8;
    } while (v11 != NULL);
    return;
}
