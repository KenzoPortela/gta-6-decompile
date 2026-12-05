#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ba200.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/1401d77d0.h"
#include "unsorted/1443c5d50.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144ebd630.h"
#include "unsorted/145030740.h"
#include "unsorted/1455ceae0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1444ba200(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v8, v11, v15, v24, v26, v30;
    int32_t v2;
    struct s_1444ba200_33 *v4;
    uint64_t v5, v6, v14, v16, v17, v18, v20, v22, v29, v31, v32, v33, v34, v35, v36, v37;
    struct s_1444ba200_34 *v7;
    uint16_t v9, v10, v25;
    uint8_t v12, v13, v21, v27, v28;
    struct s_1444ba200_35 *v19;
    struct s_1444ba200_36 *v23;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    v2 = a6;
    local_50 = (uint64_t)a4;
    local_58 = (uint64_t)a3;
    v3 = *(uint32_u *)(a1 + ((int64_t)v2 << 2) + 96) & v1;
    if ((((uint8_t)v3 == 0) | (v3 < 256)) != 0) {
        return v2;
    }
    v4 = *(ptr_u *)(a1 + ((int64_t)v2 << 3) + 48);
    v5 = sub_1455ceae0();
    if ((uint32_t)v5 != -1) {
        v6 = (uint32_t)v5;
        v7 = *(ptr_u *)(v4->f0x0_64 + (v6 << 3));
        if (v7 == NULL) {
            return v5;
        }
        v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
        if (v8 == 1) {
            v9 = v7->f0x36_16;
            v10 = v7->f0x16_16;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v12 = v7->f0x35_8;
                v11 = (v7->f0x14_16 != 0 ? 0 : ((v12 & 1) != 0 ? 0 : (uint32_t)v7->f0x30_8 << 7)) | ((uint32_t)v12 >> 1);
            }
            if (v11 == v9) {
                return v5;
            }
        } else if (v8 == 2) {
            if (v7->f0x16_16 == 0) {
                v13 = v7->f0x35_8;
                if (((v7->f0x14_16 != 0 ? 0 : ((v13 & 1) != 0 ? 0 : (uint32_t)v7->f0x30_8 << 7)) | ((uint32_t)v13 >> 1)) == 0) {
                    return v5;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), a3, a4);
        v14 = sub_145030a20();
        if (v14 != 0) {
            ((fn_t)v14)(v6);
        }
        v15 = (uint32_t)sub_144ebe510() - 1;
        if (v15 > 5) {
            return v15;
        }
        switch ((uint64_t)v15) {
        case 0:
            return sub_1443c5d50(v7, a2, v1, 0);
        case 1:
            v16 = v1;
            return sub_1443c6250(v7, a2, v16, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        case 2:
            v17 = v1;
            v18 = 0;
            sub_1443c5d50(v7, a2, v17, v18);
            v16 = v1;
            return sub_1443c6250(v7, a2, v16, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        case 3:
            sub_1443c5d50(v7, a2, v1, 0);
            break;
        case 4:
            break;
        case 5:
            v17 = v1;
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_1443c5d50(v7, a2, v17, v18);
            v16 = v1;
            return sub_1443c6250(v7, a2, v16, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        default:
            __unreachable();
        }
        v16 = v1;
        return sub_1443c6250(v7, a2, v16, 0);
    }
    if (v4->f0x8_16 == 0) {
        return v5;
    }
    v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v20 = 0;
    v21 = 0;
    v22 = (uint64_t)a4;
    do {
        v23 = *(ptr_u *)(v4->f0x0_64 + (v20 << 3));
        if (v23 == NULL) goto continue_b36;
        v24 = v19->f0x11f8_32;
        if (v24 == 1) {
            v25 = v23->f0x16_16;
            if (v25 != 0) {
                v26 = v25;
            } else {
                v27 = v23->f0x35_8;
                v26 = (v23->f0x14_16 != 0 ? 0 : ((v27 & 1) != 0 ? 0 : (uint32_t)v23->f0x30_8 << 7)) | ((uint32_t)v27 >> 1);
            }
            if (v26 == v23->f0x36_16) goto continue_b36;
        } else if (v24 == 2 && v23->f0x16_16 == 0) {
            v28 = v23->f0x35_8;
            if (((v23->f0x14_16 != 0 ? 0 : ((v28 & 1) != 0 ? 0 : (uint32_t)v23->f0x30_8 << 7)) | ((uint32_t)v28 >> 1)) == 0) goto continue_b36;
        }
        if ((v21 & 1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(v19->f0x12b8_64, a3, a4);
            v22 = __clobbered_r9;
        }
        v29 = sub_145030a20();
        if (v29 != 0) {
            ((fn_t)v29)((uint32_t)v20);
            v22 = __clobbered_r9;
        }
        v21 = 1;
        v30 = (uint32_t)sub_144ebe510() - 1;
        if (v30 > 5) goto continue_b36;
        switch ((uint64_t)v30) {
        case 0:
            sub_1443c5d50(v23, a2, v1, 0);
            v22 = __clobbered_r9;
            goto continue_b36;
        case 1:
            goto L_b34;
        case 2:
            sub_1443c5d50(v23, a2, v1, 0);
            v22 = __clobbered_r9;
            goto L_b34;
        case 3:
            sub_1443c5d50(v23, a2, v1, 0);
            v31 = v1;
            v32 = 0;
            break;
        case 4:
            v31 = v1;
            v32 = 0;
            break;
        case 5:
            sub_1443c5d50(v23, a2, v1, (v22 & 0xffffffffffffff00) | 1);
            v33 = __clobbered_r9;
            v34 = v1;
            v35 = (v33 & 0xffffffffffffff00) | 1;
            sub_1443c6250(v23, a2, v34, v35);
            v22 = __clobbered_r9;
            goto continue_b36;
        default:
            __unreachable();
        }
        sub_1443c6250(v23, a2, v31, v32);
        v22 = __clobbered_r9;
        goto continue_b36;
    L_b34:
        v36 = v1;
        v37 = (v22 & 0xffffffffffffff00) | 1;
        sub_1443c6250(v23, a2, v36, v37);
        v22 = __clobbered_r9;
    continue_b36:
        v5 = v4->f0x8_16;
        v20 = v20 + 1;
    } while (v20 < v5);
    return v5;
}
