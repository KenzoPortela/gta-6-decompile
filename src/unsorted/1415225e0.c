#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415225e0.h"
#include "unsorted/140006410.h"
#include "unsorted/1451d2260.h"

void sub_1415225e0(void *a1, struct s_1451d2260_0 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v7, v8, v9;
    void *v2, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30;
    uint8_t v3, v4, v31;

    v1 = a5;
    v2 = *(ptr_u *)a1;
    v3 = *(uint8_t *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    v5 = v1;
    v6 = v1 << 1;
    v7 = 1;
    do {
        if (*(uint8_t *)(v2 + 32) != 0) goto continue_b8;
        v8 = (uint32_t)v4 - 1;
        if (v8 > 29) goto continue_b8;
        v9 = (*(uint32_u *)(a4 + ((uint64_t)(v5 >> 4) << 2)) >> ((uint8_t)v6 & 0x1e)) & 3;
        switch ((uint64_t)v8) {
        case 0: case 19:
            if (v9 == 2) {
                v10 = *(ptr_u *)a3;
                sub_1451d2260(a2, v10, 4);
                v11 = v10 + 4;
            } else {
                if (v9 != 1) goto continue_b8;
                v12 = *(ptr_u *)a3;
                sub_1451d2260(a2, v12, 4);
                v11 = v12 + 4;
            }
            break;
        case 1: case 3: case 4: case 5:
            if (v9 == 0) goto continue_b8;
            v13 = *(ptr_u *)a3;
            sub_1451d2260(a2, v13, 4);
            v11 = v13 + 4;
            break;
        case 2: case 6: case 7: case 9: case 12: case 17: case 23: case 24: case 25: case 26: case 27:
            goto continue_b8;
        case 8: case 11:
            if (v9 == 2) {
                v14 = *(ptr_u *)a3;
                sub_1451d2260(a2, v14, 4);
                v11 = v14 + 4;
            } else {
                if (v9 != 1) goto continue_b8;
                v15 = *(ptr_u *)a3;
                sub_1451d2260(a2, v15, 4);
                v16 = v15 + 4;
                *(ptr_u *)a3 = v16;
                sub_1451d2260(a2, v16, 4);
                v17 = v15 + 8;
                *(ptr_u *)a3 = v17;
                sub_1451d2260(a2, v17, 4);
                v18 = v15 + 12;
                *(ptr_u *)a3 = v18;
                sub_1451d2260(a2, v18, 4);
                v11 = v15 + 16;
            }
            break;
        case 10:
            if (v9 == 2) {
                v19 = *(ptr_u *)a3;
                sub_1451d2260(a2, v19, 4);
                v11 = v19 + 4;
            } else {
                if (v9 != 1) goto continue_b8;
                v20 = *(ptr_u *)a3;
                sub_1451d2260(a2, v20, 4);
                v21 = v20 + 4;
                *(ptr_u *)a3 = v21;
                sub_1451d2260(a2, v21, 4);
                v22 = v20 + 8;
                *(ptr_u *)a3 = v22;
                sub_1451d2260(a2, v22, 4);
                v11 = v20 + 12;
            }
            break;
        case 18: case 20: case 21: case 22: case 29:
            if (v9 == 1) {
                v23 = *(ptr_u *)a3;
                sub_1451d2260(a2, v23, 4);
                v24 = v23 + 4;
                *(ptr_u *)a3 = v24;
                sub_1451d2260(a2, v24, 4);
                v11 = v23 + 8;
                break;
            }
        case 13: case 14: case 15: case 28:
            if (v9 != 2) goto continue_b8;
            v25 = *(ptr_u *)a3;
            sub_1451d2260(a2, v25, 4);
            v11 = v25 + 4;
            break;
        case 16:
            if (v9 == 2) {
                v26 = *(ptr_u *)a3;
                sub_1451d2260(a2, v26, 4);
                v11 = v26 + 4;
            } else {
                if (v9 != 1) goto continue_b8;
                v27 = *(ptr_u *)a3;
                sub_1451d2260(a2, v27, 4);
                v28 = v27 + 4;
                *(ptr_u *)a3 = v28;
                sub_1451d2260(a2, v28, 4);
                v29 = v27 + 8;
                *(ptr_u *)a3 = v29;
                if (*(uint32_u *)v27 == 3) goto continue_b8;
                sub_1451d2260(a2, v29, 4);
                v11 = v27 + 12;
            }
            break;
        default:
            __unreachable();
        }
        *(ptr_u *)a3 = v11;
    continue_b8:
        v30 = *(ptr_u *)a1;
        v2 = v30 + (uint64_t)v7 * 40;
        v31 = *(uint8_t *)v2;
        v4 = v31;
        v5 = v5 + 1;
        v6 = v6 + 2;
        v7 = v7 + 1;
    } while (v4 != 0);
    return;
}
