#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a1ed0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/145033d30.h"

int8_t sub_1416a1ed0(void *a1, struct s_1416a1f10_1 *a2, void *a3)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = a3;
    local_21 = 1;
    local_22 = 0;
    *(ptr_u *)&local_20[16] = &local_22;
    sub_1416a1f10(a1, a2, local_20);
    return local_22;
}

uint64_t sub_1416a1f10(void *a1, struct s_1416a1f10_1 *a2, uint64_t a3)
{
    uint32_t v1, v13, v18, v25, v37, v38, v43, v49;
    uint64_t v2, v4, v7, v8, v12, v14, v20, v21, v22, v26, v30, v31, v33, v46;
    int32_t v3, v39;
    uint16_t v5, v11, v16, v23, v28, v32, v35, v41, v47;
    struct s_1416a1f10_32 *v6;
    int16_t v9;
    struct s_1416a1f10_33 *v10;
    void *v15, *v40, *v45;
    struct s_1416a1f10_34 *v17;
    struct s_1416a1f10_36 *v19;
    struct s_1416a1f10_37 *v24;
    struct s_1416a1f10_41 *v27;
    struct s_1416a1f10_42 *v29;
    struct s_1416a1f10_44 *v34;
    uint8_t v36;
    struct s_1416a1f10_45 *v42;
    struct s_1416a1f10_47 *v44;
    struct s_1416a1f10_48 *v48;
    uint8_t local_c8[136];

    v1 = a2->f0x10_32;
    *(uint64_u *)&local_c8[72] = a3;
    *(ptr_u *)&local_c8[104] = a2;
    *(uint32_u *)&local_c8[44] = v1;
    *(uint64_u *)&local_c8[128] = 0x100000000;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(local_c8 + v2 + 128);
        *(uint64_u *)&local_c8[112] = v2;
        v4 = (int64_t)v3 << 1;
        v5 = *(uint16_u *)(*(uint64_u *)&local_c8[104] + v4 + 306);
        if (v5 == 0xffff) goto continue_1416a2110;
        v6 = *(ptr_u *)&local_c8[72];
        v7 = v6->f0x8_64;
        v8 = v6->f0x10_64;
        *(uint64_u *)&local_c8[56] = v6->f0x0_64;
        *(uint64_u *)&local_c8[48] = v7;
        *(uint64_u *)&local_c8[80] = v8;
        v9 = v5;
        do {
            v10 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v9 << 4));
            v11 = *(uint16_u *)((void *)v10 + v4 + 40);
            if (v10->f0x16_8 != 0) goto continue_1416a1fbe;
            v12 = v10->f0x20_64;
            v13 = v10->f0x18_32;
            if (v3 != 0 && v13 == (uint32_t)v12) goto continue_1416a1fbe;
            if ((v10->f0x14_8 & 0x1f) != 17) {
                if (*(uint32_u *)&local_c8[44] != v13 && (*(uint8_t *)*(uint64_u *)&local_c8[56] != 0 || (v10->f0x15_8 & 0x40) == 0) && *(uint32_u *)(*(uint64_u *)&local_c8[48] + 16) == v13) {
                    *(uint8_t *)*(uint64_u *)&local_c8[80] = 1;
                    v12 = v10->f0x20_32;
                }
                if (*(uint32_u *)&local_c8[44] != (uint32_t)v12 && (*(uint8_t *)*(uint64_u *)&local_c8[56] != 0 || (v10->f0x15_8 & 0x40) == 0) && *(uint32_u *)(*(uint64_u *)&local_c8[48] + 16) == (uint32_t)v12) {
                    *(uint8_t *)*(uint64_u *)&local_c8[80] = 1;
                }
            } else {
                v14 = v12 >> 32;
                if ((int32_t)(uint32_t)(v12 >> 32) < 1) goto continue_1416a1fbe;
                v15 = (void *)v10->f0x28_64;
                v16 = *(uint16_u *)v15;
                *(ptr_u *)&local_c8[96] = v15;
                v17 = (struct s_1416a1f10_34 *)sub_145033d30();
                v18 = *(uint32_u *)(v17->f0x8_64 + v16 * v17->f0x14_32 + 56);
                if (*(uint32_u *)&local_c8[44] != v18 && (*(uint8_t *)*(uint64_u *)&local_c8[56] != 0 || (v10->f0x15_8 & 0x40) == 0) && *(uint32_u *)(*(uint64_u *)&local_c8[48] + 16) == v18) {
                    *(uint8_t *)*(uint64_u *)&local_c8[80] = 1;
                }
                if ((uint32_t)(v12 >> 32) == 1) goto continue_1416a1fbe;
                v19 = *(ptr_u *)&local_c8[72];
                v20 = v19->f0x8_64;
                v21 = v19->f0x10_64;
                *(uint64_u *)&local_c8[64] = v19->f0x0_64;
                *(uint64_u *)&local_c8[88] = v20;
                *(uint64_u *)&local_c8[120] = v21;
                v22 = 1;
                do {
                    if ((uint32_t)(v14 - 1) != v22) goto continue_1416a209c;
                    v23 = *(uint16_u *)(*(uint64_u *)&local_c8[96] + (v22 << 1));
                    v24 = (struct s_1416a1f10_37 *)sub_145033d30();
                    v25 = *(uint32_u *)(v24->f0x8_64 + v23 * v24->f0x14_32 + 56);
                    if (*(uint32_u *)&local_c8[44] != v25 && (*(uint8_t *)*(uint64_u *)&local_c8[64] != 0 || (v10->f0x15_8 & 0x40) == 0) && *(uint32_u *)(*(uint64_u *)&local_c8[88] + 16) == v25) {
                        *(uint8_t *)*(uint64_u *)&local_c8[120] = 1;
                    }
                continue_1416a209c:
                    v22 = v22 + 1;
                } while (v14 != v22);
            }
        continue_1416a1fbe:
            v9 = v11;
        } while (v9 != -1);
    continue_1416a2110:
        v26 = *(uint64_u *)&local_c8[112];
        v2 = v26 + 4;
    } while (v26 != 4);
    v27 = *(ptr_u *)&local_c8[104];
    v28 = v27->f0x136_16;
    if (v28 == 0xffff) {
        return (uint64_t)v27;
    }
    v29 = *(ptr_u *)&local_c8[72];
    v30 = v29->f0x8_64;
    v31 = v29->f0x10_64;
    *(uint64_u *)&local_c8[64] = v29->f0x0_64;
    *(uint64_u *)&local_c8[56] = v30;
    *(uint64_u *)&local_c8[48] = v31;
    v32 = v28;
    do {
        v27 = (struct s_1416a1f10_41 *)sub_145033d30();
        v33 = *(uint64_u *)((void *)v27 + 8) + v32 * *(uint32_u *)((void *)v27 + 20);
        v34 = *(ptr_u *)(v33 + 48);
        v35 = *(uint16_u *)(v33 + 72);
        if (v34->f0x16_8 != 0) goto continue_b38;
        v36 = v34->f0x14_8 & 0x1f;
        if (v36 != 17) {
            v37 = v34->f0x18_32;
            if (*(uint32_u *)&local_c8[44] != v37 && (*(uint8_t *)*(uint64_u *)&local_c8[64] != 0 || (v34->f0x15_8 & 0x40) == 0) && *(uint32_u *)(*(uint64_u *)&local_c8[56] + 16) == v37) {
                *(uint8_t *)*(uint64_u *)&local_c8[48] = 1;
            }
            v38 = v34->f0x20_32;
            if (*(uint32_u *)&local_c8[44] == v38 || (*(uint8_t *)*(uint64_u *)&local_c8[64] == 0 && (v34->f0x15_8 & 0x40) != 0) || *(uint32_u *)(*(uint64_u *)&local_c8[56] + 16) != v38) {
                v27 = (struct s_1416a1f10_41 *)(uint64_t)v38;
            } else {
                v27 = *(ptr_u *)&local_c8[48];
                *(uint8_t *)v27 = 1;
            }
        } else {
            v39 = v34->f0x24_32;
            if (v39 < 1) {
                v27 = (struct s_1416a1f10_41 *)(((uint64_t)v27 & 0xffffffffffffff00) | v36);
                goto continue_b38;
            }
            v40 = (void *)v34->f0x28_64;
            v41 = *(uint16_u *)v40;
            v42 = (struct s_1416a1f10_45 *)sub_145033d30();
            v43 = *(uint32_u *)(v42->f0x8_64 + v41 * v42->f0x14_32 + 56);
            if (*(uint32_u *)&local_c8[44] == v43 || (*(uint8_t *)*(uint64_u *)&local_c8[64] == 0 && (v34->f0x15_8 & 0x40) != 0) || *(uint32_u *)(*(uint64_u *)&local_c8[56] + 16) != v43) {
                v27 = (struct s_1416a1f10_41 *)(uint64_t)v43;
            } else {
                v27 = *(ptr_u *)&local_c8[48];
                *(uint8_t *)v27 = 1;
            }
            if (v39 == 1) goto continue_b38;
            v44 = *(ptr_u *)&local_c8[72];
            v45 = (void *)v44->f0x0_64;
            v27 = (struct s_1416a1f10_41 *)v44->f0x10_64;
            *(uint64_u *)&local_c8[96] = v44->f0x8_64;
            *(ptr_u *)&local_c8[88] = v27;
            v46 = 1;
            do {
                if ((uint32_t)(v39 - 1) != v46) goto continue_b55;
                v47 = *(uint16_u *)(v40 + (v46 << 1));
                v48 = (struct s_1416a1f10_48 *)sub_145033d30();
                v49 = *(uint32_u *)(v48->f0x8_64 + v47 * v48->f0x14_32 + 56);
                if (*(uint32_u *)&local_c8[44] == v49 || (*(uint8_t *)v45 == 0 && (v34->f0x15_8 & 0x40) != 0) || *(uint32_u *)(*(uint64_u *)&local_c8[96] + 16) != v49) {
                    v27 = (struct s_1416a1f10_41 *)(uint64_t)v49;
                } else {
                    v27 = *(ptr_u *)&local_c8[88];
                    *(uint8_t *)v27 = 1;
                }
            continue_b55:
                v46 = v46 + 1;
            } while ((uint32_t)v39 != v46);
        }
    continue_b38:
        v32 = v35;
    } while (v32 != 0xffff);
    return (uint64_t)v27;
}
