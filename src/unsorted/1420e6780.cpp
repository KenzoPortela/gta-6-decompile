#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e6780.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/141926880.h"
#include "unsorted/1419268d0.h"
#include "unsorted/1420e6740.h"
#include "unsorted/1444122f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145453850.h"

int32_t class_14660d9d0::vf4(struct s_140096f50_41 *a2)
{
    void *v1, *v6, *v14, *v16, *v24, *v26, *v32, *v37, *v39;
    struct s_1420e6780_32 *v2;
    struct s_1420e6780_36 *v3;
    struct s_1420e6780_33 *v4, *v11, *v15;
    uint32_t v5, v7, v10, v12, v17, v19, v23, v28, v31, v36;
    struct s_1420e6780_34 *v8, *v22, *v35;
    bool v9;
    struct s_1420e6780_35 *v13, *v30;
    uint64_t v18, v20, v21, v25, v27, v29, v33, v34, v38;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL || *(uint64_u *)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1420e6780_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if (v2->f0x30_8 == 3) {
            v3 = (struct s_1420e6780_36 *)sub_145453850(v2);
            if (v3 != NULL) {
                if (v3->f0x1d8_8 == 0) {
                    v2 = (struct s_1420e6780_32 *)sub_1419268d0(((void *)(v3->f0x20_64)), v3->f0x28_16);
                    if (v2 == NULL) {
                        return 0;
                    }
                }
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v5 = this->f0x18_32;
    v6 = (void *)v4->f0x0_64;
    v7 = v4->f0x8_32;
    v8 = (struct s_1420e6780_34 *)sub_140504440(v6, v7, v5);
    v9 = v8 == NULL;
    if (v9) {
        v10 = v7;
    } else {
        if ((uint8_t)VCALL(v8, 50)(v8, __noarg, v5)   == 0) {
            return 0;
        }
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        v6 = (void *)v11->f0x0_64;
        v10 = v11->f0x8_32;
    }
    v12 = this->f0x1c_32;
    v13 = (struct s_1420e6780_35 *)sub_140504440(v6, v10, v12);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (void *)v13->f0x0_64;
    if ((uint8_t)VTCALL(v14, 50)(v13, v14, v12)   == 0) {
        return 0;
    }
    v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v16 = (void *)v15->f0x0_64;
    v17 = v15->f0x8_32;
    v18 = ((uint64_t)(sub_140504440(v16, v17, this->f0x28_32)));
    v19 = this->f0x24_32;
    local_98 = v18;
    local_a0 = ((uint64_t)(sub_140504440(v16, v17, v19)));
    if ((uint8_t)VCALL(v13, 40)(v13, __noarg, v19)   == 0) {
        if (v9) {
            v20 = local_98;
            v21 = (uint64_t)local_68;
        } else {
            if ((uint8_t)VCALL(v8, 40)(v8)   != 0) {
                v22 = (uint8_t)VCALL(v8, 1)(v8, 0x62a60362)   != 0 ? v8 : NULL;
                v23 = v22->f0x1c_32;
                if (v23 == 0) {
                    return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                }
                v24 = (void *)v22->f0x20_64;
                v25 = 0;
                for (;;) {
                    v26 = *(ptr_u *)(((char *)(v24)) + v25);
                    VCALL(v26, 5)(v26, local_88);
                    v27 = this->sub_1444122f0(local_88, v13, ((void *)(local_a0)), local_98);
                    v28 = v27;
                    if ((uint8_t)v27 == 0) {
                        return v28;
                    }
                    if (((uint64_t)v23 << 3) - 8 != v25) {
                        v25 = v25 + 8;
                    } else {
                        break;
                    }
                }
                return v28;
            }
            VCALL(v8, 5)(v8, local_88);
            v20 = local_98;
            v21 = (uint64_t)local_88;
        }
        v28 = (uint32_t)this->sub_1444122f0(((void *)(v21)), v13, ((void *)(local_a0)), v20);
        return v28;
    }
    v29 = VCALL(v13, 1)(v13, 0x62a60362);
    v28 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
    v30 = (uint8_t)v29 != 0 ? v13 : NULL;
    v31 = v30->f0x1c_32;
    if (v31 == 0) {
        return v28;
    }
    v32 = (void *)v30->f0x20_64;
    *(ptr_u *)&local_88[24] = ((char *)(v32)) + ((uint64_t)v31 << 3);
    do {
        local_90 = *(uint64_u *)v32;
        if (v9) {
            v33 = local_98;
            v34 = (uint64_t)local_68;
        } else {
            if ((uint8_t)VCALL(v8, 40)(v8)   != 0) {
                v35 = (uint8_t)VCALL(v8, 1)(v8, 0x62a60362)   != 0 ? v8 : NULL;
                v36 = v35->f0x1c_32;
                if (v36 == 0) goto continue_b28;
                v37 = (void *)v35->f0x20_64;
                v38 = 0;
                do {
                    v39 = *(ptr_u *)(((char *)(v37)) + v38);
                    VCALL(v39, 5)(v39, local_88);
                    if ((uint8_t)this->sub_1444122f0(local_88, ((void *)(local_90)), ((void *)(local_a0)), local_98) == 0) {
                        return 0;
                    }
                    v38 = v38 + 8;
                } while ((uint64_t)v36 << 3 != v38);
                goto continue_b28;
            }
            VCALL(v8, 5)(v8, local_88);
            v33 = local_98;
            v34 = (uint64_t)local_88;
        }
        if ((uint8_t)this->sub_1444122f0(((void *)(v34)), ((void *)(local_90)), ((void *)(local_a0)), v33) == 0) {
            return 0;
        }
    continue_b28:
        v32 = ((char *)(v32)) + 8;
    } while ((uint64_t)v32 != *(uint64_u *)&local_88[24]);
    return v28;
}
