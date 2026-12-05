#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccc310.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140329f40.h"
#include "unsorted/141081290.h"
#include "unsorted/143997ff0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1452df110.h"

int32_t class_146563cf0::vf8(void *a2, uint8_t a3)
{
    uint64_t v1, v7, v12, v13, v14, v24, v25, v31;
    void *v2, *v3, *v4, *v8, *v17, *v21, *v23, *v26, *v27, *v30, *v32;
    uint32_t v5, v10, v15;
    struct s_143ccc310_32 *v6;
    struct s_143ccc310_33 *v9;
    int64_t v11;
    uint8_t v16, v18, v19, v22, v28;
    bool v20;
    int32_t v29;
    uint8_t local_4a;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a3;
    v1 = 38;
    do {
        v2 = ((char *)(a2)) + v1;
        *(uint64_u *)(((char *)(v2)) - 38) = 0;
        *(uint32_u *)(((char *)(v2)) - 30) = 0x3fffff;
        *(uint128_u *)(((char *)(v2)) - 26) = 0;
        *(uint128_u *)(((char *)(v2)) - 16) = 0;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        v1 = v1 + 40;
    } while (v1 != 2598);
    v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(ptr_u *)(((char *)(v3)) + 40);
    v5 = *(uint32_u *)(((char *)(v3)) + 156);
    if ((uint8_t)sub_1452df110(v4, v5) == 0) {
        return 0;
    }
    v6 = (struct s_143ccc310_32 *)sub_1450a16e0(v5);
    v7 = sub_143997ff0(v6->f0x154_32, ((void *)(v6->f0x158_64)));
    v8 = *(ptr_u *)v4;
    local_4a = v7;
    v9 = (struct s_143ccc310_33 *)VTCALL(v8, 35)(v4);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x1c_32;
    local_48 = (uint64_t)v3;
    if (v10 == 0) {
        return 0;
    }
    v11 = 0;
    v12 = 10;
    v13 = 0;
    v14 = 48;
    v15 = 0;
    do {
        if (v11 >= (int32_t)v9->f0x1c_32) goto continue_b15;
        v16 = v9->f0x3a1_8;
        v17 = (void *)v9->f0x20_64;
        v18 = *(uint8_t *)(v9->f0x10_64 + v12);
        v19 = v16 & 8;
        v20 = (v18 & 2) == 0;
        if (v20 || v19 == 0) {
            v21 = (void *)v9->f0x30_64;
            v22 = v16 & 4;
            v23 = ((char *)(v21)) + v13;
            v24 = *(uint64_u *)(v22 == 0 ? (uint64_t)v23 : (uint64_t)v23 + 24);
            if (v20 || v19 == 0) {
                if (v22 != 0) {
                    v25 = (uint64_t)v17 + v11 * 272 + 40;
                } else {
                    v25 = (uint64_t)v17 + v14 - 4;
                }
            } else {
                v25 = (uint64_t)v17 + v11 * 272 + 48;
            }
        } else {
            v21 = (void *)v9->f0x30_64;
            v24 = *(uint64_u *)(((char *)(v21)) + v13 + 48);
            v25 = (uint64_t)v17 + v11 * 272 + 48;
        }
        if (v24 == 0) {
            if (!((*(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 908) >> ((uint32_t)v11 & 0x1f)) & 1)) goto continue_b15;
            v26 = ((char *)(v21)) + v13;
            v27 = ((char *)(v17)) + v14;
            v28 = ((v9->f0x3d_8 & 4) == 0) | ((v18 & 0x10) == 0);
            v24 = *(uint64_u *)(v28 != 0 ? (uint64_t)v26 + 24 : (uint64_t)v26 + 48);
            if (v24 != 0) {
                v25 = v28 == 0 ? (uint64_t)v27 : (uint64_t)v27 - 8;
            } else {
                v24 = *(uint64_u *)v26;
                if (v24 == 0) goto continue_b15;
                v25 = (uint64_t)v27 - 4;
            }
        }
        v29 = v15 + (uint32_t)sub_141081290(v9, a2, v15, v3, v24, (uint8_t)v7, ((uint64_t)(((char *)(v17)) + v14 - 32)), *(uint32_u *)v25, (uint32_t)v11, a3);
        if (v29 > 63) {
            return v29;
        }
        v15 = v29;
    continue_b15:
        v13 = v13 + 80;
        v11 = v11 + 1;
        v12 = v12 + 16;
        v14 = v14 + 272;
    } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v13);
    if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(v3)), 0xe4401c70) == 0) {
        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(v3)), 0x10b07abf) == 0) {
            return v15;
        }
    }
    if ((int32_t)v15 >= 1) {
        v30 = ((char *)(a2)) + 32;
        v31 = v15;
        do {
            v32 = ((char *)(v30)) + 3;
            *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
            v30 = ((char *)(v30)) + 40;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    return v15;
}
