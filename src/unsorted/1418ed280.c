#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ed280.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402af490.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407582f0.h"
#include "unsorted/140830720.h"
#include "unsorted/140c45a50.h"
#include "unsorted/1454432a0.h"

int32_t sub_1418ed280(struct s_1407582f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v9, v10, v16, v18, v22, v26, v33, v35, v39, v42;
    struct s_1418ed280_32 *v2;
    uint16_t v3, v15, v21, v32, v38;
    bool v5, v17, v23, v27, v40, v43;
    void *v6, *v11;
    struct s_1407582f0_0 *v7;
    struct s_1418ed280_33 *v8;
    uint64_t v12, v13, v19, v24, v25, v29, v30, v36, v41;
    struct s_1418ed280_34 *v14;
    struct s_1418ed280_35 *v20;
    struct s_1418ed280_37 *v28;
    struct s_1418ed280_38 *v31;
    uint8_t v34;
    struct s_1418ed280_39 *v37;
    uint8_t local_80[24];
    uint8_t local_68[8];
    uint64_t local_60;
    uint128_t local_58;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0;
    }
    if (((v3 != 0) | v5) == 0) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1407582f0_0 *)sub_140830a10(a1);
    local_58 = *(uint128_u *)(v6 + (uint64_t)v4 * 52);
    v8 = (struct s_1418ed280_33 *)sub_140c45dd0(sub_1407582f0(v7 != NULL ? (uint64_t)v7 : (uint64_t)a1, &local_58));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x18_32;
    if (v9 == a2) {
        return 1;
    }
    v10 = v8->f0x14_32;
    if (v10 == a2) {
        return 1;
    }
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = (uint64_t)v9 & 0xffff;
    if (v12 == 0xffff) {
        v13 = 0;
    } else if ((uint32_t)v12 > 4799) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)(v11 + (v12 << 3) + 3120);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v14->f0x8_16;
            v16 = v9 >> 16;
            v17 = v14->f0x48_16 != 0;
            if (v16 >= v15 || ((v15 != 0) | v17) == 0) {
                v13 = 0;
            } else {
                v13 = (uint64_t)v16 * 52 + v14->f0x0_64;
            }
        }
    }
    v18 = v8->f0x1c_32;
    v19 = (uint64_t)v18 & 0xffff;
    if (v19 == 0xffff || (uint32_t)v19 > 4799) {
        return 0;
    }
    v20 = *(ptr_u *)(v11 + (v19 << 3) + 3120);
    if (v20 == NULL) {
        return 0;
    }
    v21 = v20->f0x8_16;
    v22 = v18 >> 16;
    v23 = v20->f0x48_16 != 0;
    if (v22 >= v21 || ((v21 != 0) | v23) == 0) {
        return 0;
    }
    v24 = v20->f0x0_64;
    *(uint64_u *)local_80 = (uint64_t)v22 * 52 + v24;
    if (v13 == 0 || v24 == 0) {
        return 0;
    }
    *(ptr_u *)&local_80[8] = v11;
    *(uint64_u *)&local_80[16] = v9;
    local_60 = v13;
    v25 = 0;
    do {
        v26 = *(uint32_u *)(*(uint64_u *)local_80 + 20);
        v27 = v26 == a2;
        v25 = (v25 & 0xffffffffffffff00) | (uint8_t)v27;
        if (v27 || v26 == v10) {
            return v25;
        }
    } while ((uint8_t)sub_1454432a0(*(uint64_u *)&local_80[8], local_80, &local_60, local_68, v13) != 0);
    v28 = *(ptr_u *)local_80;
    if (v28 != NULL && v28->f0x14_32 == v10) {
        return 0;
    }
    v29 = (uint64_t)v10 & 0xffff;
    if (v29 != 0xffff) {
        if ((uint32_t)v29 > 4799) {
            v30 = 0;
        } else {
            v31 = *(ptr_u *)(*(uint64_u *)&local_80[8] + (v29 << 3) + 3120);
            if (v31 == NULL) {
                v30 = 0;
            } else {
                v32 = v31->f0x8_16;
                v33 = v10 >> 16;
                v34 = v31->f0x48_16 != 0;
                if (v33 >= v32 || ((v32 != 0) | v34) == 0) {
                    v30 = 0;
                } else {
                    v30 = (uint64_t)v33 * 52 + v31->f0x0_64;
                }
            }
        }
    } else {
        v30 = 0;
    }
    v35 = v8->f0x10_32;
    v36 = (uint64_t)v35 & 0xffff;
    if (v36 == 0xffff || (uint32_t)v36 > 4799) {
        return 0;
    }
    v37 = *(ptr_u *)(*(uint64_u *)&local_80[8] + (v36 << 3) + 3120);
    if (v37 == NULL) {
        return 0;
    }
    v38 = v37->f0x8_16;
    v39 = v35 >> 16;
    v40 = v37->f0x48_16 != 0;
    if (v39 >= v38 || ((v38 != 0) | v40) == 0) {
        return 0;
    }
    v41 = v37->f0x0_64;
    *(uint64_u *)local_80 = (uint64_t)v39 * 52 + v41;
    if (v30 == 0 || v41 == 0) {
        return 0;
    }
    local_60 = v30;
    v25 = 0;
    do {
        v42 = *(uint32_u *)(*(uint64_u *)local_80 + 20);
        v43 = v42 == a2;
        v25 = (v25 & 0xffffffffffffff00) | (uint8_t)v43;
        if (v43 || v42 == *(uint32_u *)&local_80[16]) {
            return v25;
        }
    } while ((uint8_t)sub_1454432a0(*(uint64_u *)&local_80[8], local_80, &local_60, local_68, v30) != 0);
    return v25;
}
