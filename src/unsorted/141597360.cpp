#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141597360.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1409f0200.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141254790.h"
#include "unsorted/141589d40.h"
#include "unsorted/1415976d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1451a56b0.h"

void sub_141597360(struct class_1466652d0 *a1)
{
    struct s_141597360_32 *v1;
    uint32_t v2, v18, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v35;
    struct s_141597360_33 *v3;
    uint64_t v4, v6, v8, v10, v11, v12, v14;
    struct s_141597360_34 *v5;
    struct s_141597360_35 *v7;
    struct s_141597360_36 *v9;
    bool v13;
    void *v15, *v16, *v23, *v27, *v34, *v36, *v38, *v39;
    struct s_141597360_37 *v17;
    uint128_t v24, v28;
    struct s_141597360_38 *v33;
    uint8_t v37;
    uint64_t local_30;

    if (a1->f0x32a_8 != 0) {
        return;
    }
    v1 = (struct s_141597360_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141597360_33 *)a1->f0x10_64;
    v4 = sub_144eb3780(v2);
    if (v4 == 0 || v3 == NULL) {
        return;
    }
    if (((uint64_t)(sub_144eb37f0(((void *)(v4 + 64))))) != (uint64_t)v3) {
        return;
    }
    v5 = (struct s_141597360_34 *)sub_144fe39f0(v2);
    if (v5 != NULL) {
        if ((uint8_t)sub_1451a56b0(((struct s_14019bd30_0 *)(v5->f0x78_64)), 524) != 0 || (v5->f0x61_8 & 2) != 0) {
            a1->f0x32a_8 = 1;
            return;
        }
    }
    v6 = sub_144ef6280(v3->f0x9c_32);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 87) & 8) != 0 || (*(uint8_t *)(v6 + 227) & 8) != 0) {
            a1->f0x32a_8 = 1;
            return;
        }
    }
    v7 = (struct s_141597360_35 *)sub_1450572a0(v2);
    if (a1->f0x32b_8 == 0) {
        v8 = sub_1415912b0(v3, v1, 0, 0);
        if (v7 != NULL && (uint8_t)v8 != 0 && (v7->f0x10_8 & 4) != 0) {
            a1->f0x32b_8 = 1;
            return;
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            ((struct class_1466b34f0 *)((struct class_1466b34f0 *)v16))->ctor(0);
            local_30 = (uint64_t)v16;
            v17 = (struct s_141597360_37 *)sub_144fe37f0(v1->f0x9c_32);
            if (v17 != NULL) {
                v18 = v17->f0x30_32;
                if (v18 != 0) {
                    v19 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v23 = (void *)v17->f0x38_64;
                    v24 = (uint8_t)v22 & 0x7f;
                    v25 = v22 >> 7;
                    for (;;) {
                        v26 = v25 & (v18 - 1);
                        v27 = ((char *)(v23)) + (uint64_t)v26 * 144;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) != v19) goto continue_14159756c;
                                v32 = (v26 << 4) | v31;
                                if (v32 == -1) goto break_b31;
                                v33 = ((struct s_14158c4e0_40 *)(*(ptr_u *)(v17->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v23)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3))));
                                if (v33 == NULL) goto break_b31;
                                if (v33->f0x34_8 != 1) goto break_b31;
                                v34 = ((char *)(v16)) + 616;
                                *(uint8_t *)v34 = *(uint8_t *)v34 | 1;
                                goto L_b35;
                            continue_14159756c:
                                v35 = (v30 - 1) & v30;
                                v30 = v35;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                }
            }
        break_b31:
            if ((a1->f0x3b8_8 & 0x10) != 0) {
                if ((uint8_t)sub_1415912b0(v3, v1, 0, 0) != 0) {
                    v36 = ((char *)(v16)) + 616;
                    *(uint8_t *)v36 = *(uint8_t *)v36 | 8;
                    goto L_b35;
                }
            }
            if ((a1->f0x1bf_8 & 0x40) == 0) {
                v37 = v1->f0xfa_8;
                if (v37 > 6 || !(((uint32_t)98 >> ((uint32_t)v37 & 0x1f)) & 1)) goto L_b35;
                if ((uint8_t)VCALL(v1, 144)(v1, 1)   == 0) goto L_b35;
            }
            if (v16 != NULL) {
                v38 = ((char *)(v16)) + 616;
                *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                *(uint32_u *)(((char *)(v16)) + 668) = *(uint32_u *)&g_149e413a0;
            }
        L_b35:
            if (((int8_t)a1->f0x1b8_8 < 0 || (a1->f0x1c7_8 & 0x20) != 0 || (a1->f0x1bf_8 & 0x40) != 0) && v16 != NULL) {
                v39 = ((char *)(v16)) + 616;
                *(uint8_t *)v39 = *(uint8_t *)v39 | 0x10;
            }
            sub_1412129f0(v1, &local_30);
            a1->f0x32a_8 = 1;
            return;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
