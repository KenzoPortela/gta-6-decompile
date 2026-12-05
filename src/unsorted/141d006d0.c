#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d006d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140086830.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141d006d0(struct s_141d006d0_0 *a1, struct s_141d006d0_1 *a2, void *a3, struct s_141d006d0_3 *a4)
{
    uint16_t v1, v10, v18, v37, v47;
    uint32_t v2, v3, v5, v7, v9, v11, v12, v19, v20, v21, v22, v31;
    void *v4, *v8, *v13, *v14, *v32, *v33, *v40, *v42, *v45, *v46;
    uint64_t v6, v15, v16, v23, v27, v28, v29, v30, v34, v35, v36, v38, v39, v41, v43, v44;
    int64_t v17, v25, v26;
    int32_t v24;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        local_58 = (uint64_t)a3;
        local_50 = (uint64_t)a4;
        v2 = 0;
    } else {
        v3 = *(uint32_u *)a3;
        v4 = (void *)a1->f0x8_64;
        v5 = 0xffffffff;
        v6 = 0;
        do {
            v7 = *(uint32_u *)v4;
            if (v7 == v3) {
                v8 = v4 + 4;
                a2->f0x0_64 = (uint64_t)v8;
                a2->f0x8_8 = 0;
                return (uint64_t)v8;
            }
            v9 = v7 < v3 ? (uint32_t)v6 : v5;
            v6 = v6 + 1;
            v4 = v4 + 16;
            v5 = v9;
        } while (v1 != v6);
        local_58 = (uint64_t)a3;
        local_50 = (uint64_t)a4;
        v2 = v9 + 1;
    }
    v10 = a1->f0x12_16;
    if (v1 != v10) {
        v11 = v1;
        v12 = v10;
    } else {
        v12 = (uint64_t)v1 + 16;
        v13 = (void *)a1->f0x8_64;
        v14 = (void *)sub_144d9c140(4, v12 << 4);
        v15 = (uint32_t)v1 << 4;
        memcpy(v14, v13, v15);
        v16 = v15 + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint64_u *)v16 = 0x3f80000000000000;
            *(uint32_u *)(v16 + 8) = 0xffffffff;
        }
        *(uint64_u *)(v16 + 16) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 24) = 0xffffffff;
        *(uint64_u *)(v16 + 32) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 40) = 0xffffffff;
        *(uint64_u *)(v16 + 48) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 56) = 0xffffffff;
        *(uint64_u *)(v16 + 64) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 72) = 0xffffffff;
        *(uint64_u *)(v16 + 80) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 88) = 0xffffffff;
        *(uint64_u *)(v16 + 96) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 104) = 0xffffffff;
        *(uint64_u *)(v16 + 112) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 120) = 0xffffffff;
        *(uint64_u *)(v16 + 128) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 136) = 0xffffffff;
        *(uint64_u *)(v16 + 144) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 152) = 0xffffffff;
        *(uint64_u *)(v16 + 160) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 168) = 0xffffffff;
        *(uint64_u *)(v16 + 176) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 184) = 0xffffffff;
        *(uint64_u *)(v16 + 192) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 200) = 0xffffffff;
        *(uint64_u *)(v16 + 208) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 216) = 0xffffffff;
        *(uint64_u *)(v16 + 224) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 232) = 0xffffffff;
        *(uint64_u *)(v16 + 240) = 0x3f80000000000000;
        *(uint32_u *)(v16 + 248) = 0xffffffff;
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        a1->f0x12_16 = v12;
        a1->f0x8_64 = (uint64_t)v14;
        v11 = a1->f0x10_16;
    }
    v17 = v2;
    v18 = v11 + 1;
    a1->f0x10_16 = v18;
    v19 = (uint64_t)v18 - 1;
    v20 = v19;
    if (v19 <= (uint16_t)v12) {
        a1->f0x10_16 = v19;
        v21 = a4->f0x8_32;
        v22 = *(uint32_u *)a3;
        local_60 = v21;
        v23 = a4->f0x0_64;
        local_68 = v23;
        if ((uint16_t)v19 != (uint16_t)v12) {
            v24 = (uint16_t)v19;
            if ((int32_t)v2 >= v24) {
                v25 = v17;
            } else {
                v25 = (int32_t)v2;
                v26 = (uint16_t)v19;
                v27 = (uint32_t)(v24 << 4);
                do {
                    v26 = v26 - 1;
                    v28 = a1->f0x8_64 + v27;
                    *(uint128_u *)v28 = *(uint128_u *)(v28 - 16);
                    v27 = v27 - 16;
                } while (v26 > v25);
                v20 = a1->f0x10_16;
            }
            a1->f0x10_16 = v20 + 1;
            v29 = a1->f0x8_64 + (v25 << 4);
            *(uint32_u *)v29 = v22;
            *(uint32_u *)(v29 + 12) = v21;
            *(uint64_u *)(v29 + 4) = v23;
            v30 = a1->f0x8_64;
            goto L_b45;
        }
        v20 = v12;
        v31 = v22;
    } else {
        v32 = (void *)a1->f0x8_64;
        v33 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v19 << 4);
        v34 = (uint32_t)v18 << 4;
        memcpy(v33, v32, v34);
        v35 = 0;
        do {
            v36 = (uint64_t)v33 + v34 + v35;
            if (v36 != 0) {
                *(uint64_u *)v36 = 0x3f80000000000000;
                *(uint32_u *)(v36 + 8) = 0xffffffff;
            }
            v35 = v35 + 16;
        } while (v35 != -16);
        if (v32 != NULL) {
            sub_144d9c130(v32);
        }
        a1->f0x12_16 = v19;
        a1->f0x8_64 = (uint64_t)v33;
        a1->f0x10_16 = v19;
        v21 = a4->f0x8_32;
        v31 = *(uint32_u *)a3;
        local_60 = v21;
        v23 = a4->f0x0_64;
        local_68 = v23;
    }
    v37 = (uint16_t)v20 + 16;
    a1->f0x12_16 = v37;
    if ((uint16_t)v20 == 0xfff0) {
        v30 = 0;
    } else {
        v38 = (uint32_t)v37 << 4;
        v30 = sub_144d9c140(4, v38);
        v39 = 0;
        do {
            v40 = (void *)(v30 + v39);
            if (v40 != NULL) {
                *(uint64_u *)v40 = 0x3f80000000000000;
                *(uint32_u *)(v40 + 8) = 0xffffffff;
            }
            v39 = v39 + 16;
        } while (v38 != v39);
    }
    v41 = (int32_t)v2;
    if (v2 != 0) {
        v42 = (void *)a1->f0x8_64;
        v43 = 0;
        do {
            *(uint128_u *)(v30 + v43) = *(uint128_u *)(v42 + v43);
            v43 = v43 + 16;
        } while (v41 << 4 != v43);
    }
    v44 = v41 << 4;
    v45 = (void *)(v30 + v44);
    *(uint32_u *)v45 = v31;
    *(uint32_u *)(v45 + 12) = v21;
    *(uint64_u *)(v45 + 4) = v23;
    v46 = (void *)a1->f0x8_64;
    v47 = a1->f0x10_16;
    if (v41 != v47) {
        do {
            *(uint128_u *)(v30 + 16 + v44) = *(uint128_u *)(v46 + v44);
            v44 = v44 + 16;
        } while ((uint32_t)v47 << 4 != v44);
        v46 = (void *)a1->f0x8_64;
    }
    if (v46 != NULL) {
        sub_144d9c130(v46);
    }
    a1->f0x8_64 = v30;
    a1->f0x10_16 = a1->f0x10_16 + 1;
L_b45:
    v8 = (void *)(v30 + (v17 << 4) + 4);
    a2->f0x0_64 = (uint64_t)v8;
    a2->f0x8_8 = 1;
    return (uint64_t)v8;
}
