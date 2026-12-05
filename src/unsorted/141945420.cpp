#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141945420.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14054f830.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/140d60310.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/1412132c0.h"
#include "unsorted/141269f80.h"
#include "unsorted/141829d30.h"
#include "unsorted/1418532d0.h"
#include "unsorted/1449b2f90.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1451a38f0.h"
#include "unsorted/1452fe1a0.h"

void *sub_141945420(struct s_141945420_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5)
{
    struct s_141945420_32 *v1;
    uint32_t v2, v18;
    uint8_t v3;
    struct s_141945420_33 *v4;
    struct s_141945420_34 *v5;
    uint64_t v6, v7, v8, v10, v14, v15, v16, v19, v20, v21, v23, v25, v28, v29, v30, v32, v35, v36, v37,
        v39, v41;
    bool v9, v17, v22, v26, v31, v38;
    void *v11, *v12, *v24, *v33, *v40, *v42;
    struct s_141945420_35 *v13;
    struct s_141945420_37 *v27;
    struct s_141945420_36 *v34;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    v1 = (struct s_141945420_32 *)a5;
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1b8)), 0);
    if (a2 != NULL) {
        local_58 = *(uint128_t *)a2;
        sub_1452fe1a0(local_1b8, &local_58);
    }
    *(uint32_u *)&local_1b8[64] = a3;
    *(uint32_u *)&local_1b8[92] = v1->f0x9c_32;
    *(float_u *)&local_1b8[212] = a4;
    v2 = a1->f0x9c_32;
    v3 = a1->f0xfa_8;
    v4 = (struct s_141945420_33 *)sub_144dd1230(v2);
    if (((v4 == NULL) | ((uint8_t)sub_1451a38f0(v2) ^ 1)) == 0) {
        if ((v4->f0x10_8 & 1) != 0) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) {
                    __trap("bp");
                }
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = v5->f0x20_64;
                v9 = v6 == v8;
                v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
                if (v6 != v8) {
                    v6 = v9 ? v6 : v8;
                } else {
                    break;
                }
            }
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, 5, 0xbf800000);
            return v12;
        }
    }
    if (v3 > 11) {
        return NULL;
    }
    switch ((uint64_t)v3) {
    case 0: case 2: case 3: case 7: case 8:
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) {
                __trap("bp");
            }
            v15 = (uint32_t)v14;
            v16 = v13->f0x20_64;
            v17 = v14 == v16;
            v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + (v15 << 2)) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
            if (v14 != v16) {
                v14 = v17 ? v14 : v16;
            } else {
                v18 = v15;
                break;
            }
        }
        break;
    case 1:
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v19 = v13->f0x20_64;
        if (!((a3 >> 24) & 1)) {
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) {
                    __trap("bp");
                }
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = v13->f0x20_64;
                v22 = v19 == v21;
                v13->f0x20_64 = v22 ? (*(uint32_u *)(v13->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                if (v19 != v21) {
                    v19 = v22 ? v19 : v21;
                } else {
                    break;
                }
            }
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v23 = v13->f0x28_64 + v20;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v13->f0x30_32;
            v24 = (void *)v13->f0x0_64;
            if (v24 == NULL) {
                __trap("bp");
            }
            v12 = ((char *)(v24)) + v13->f0x8_32 * (uint32_t)v19;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v12);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, 0.0);
            return v12;
        }
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) {
                __trap("bp");
            }
            v15 = (uint32_t)v19;
            v25 = v13->f0x20_64;
            v26 = v19 == v25;
            v13->f0x20_64 = v26 ? (*(uint32_u *)(v13->f0x28_64 + (v15 << 2)) & 0x1ffff) | (v19 & 0xffffffff00000000) : v25;
            if (v26) {
                v18 = v15;
                break;
            }
            v19 = v26 ? v19 : v25;
        }
        break;
    case 4:
        return NULL;
    case 5: case 6:
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v28 = v27->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0x1fffe) {
                __trap("bp");
            }
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = v27->f0x20_64;
            v31 = v28 == v30;
            v27->f0x20_64 = v31 ? (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000) : v30;
            if (v28 != v30) {
                v28 = v31 ? v28 : v30;
            } else {
                break;
            }
        }
        v27->f0x10_32 = v27->f0x10_32 + 1;
        v32 = v27->f0x28_64 + v29;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v27->f0x30_32;
        v33 = (void *)v27->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v33)) + v27->f0x8_32 * (uint32_t)v28;
        if (v27->f0x18_64 != 0) {
            sub_14004c030(v27, v12);
        }
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, -1.0f, 0xbf800000);
        return v12;
    case 9: case 10: case 11:
        v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v35 = v34->f0x20_64;
        for (;;) {
            if ((uint32_t)v35 == 0x1fffe) {
                __trap("bp");
            }
            v36 = (uint64_t)(uint32_t)v35 << 2;
            v37 = v34->f0x20_64;
            v38 = v35 == v37;
            v34->f0x20_64 = v38 ? (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000) : v37;
            if (v35 != v37) {
                v35 = v38 ? v35 : v37;
            } else {
                break;
            }
        }
        v34->f0x10_32 = v34->f0x10_32 + 1;
        v39 = v34->f0x28_64 + v36;
        *(uint32_u *)v39 = *(uint32_u *)v39 | v34->f0x30_32;
        v40 = (void *)v34->f0x0_64;
        if (v40 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v40)) + v34->f0x8_32 * (uint32_t)v35;
        if (v34->f0x18_64 != 0) {
            sub_14004c030(v34, v12);
        }
        ((struct class_1466af610 *)((struct class_1466af610 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0x801d);
        return v12;
    default:
        __unreachable();
    }
    v13->f0x10_32 = v13->f0x10_32 + 1;
    v41 = v13->f0x28_64 + (v15 << 2);
    *(uint32_u *)v41 = *(uint32_u *)v41 | v13->f0x30_32;
    v42 = (void *)v13->f0x0_64;
    if (v42 == NULL) {
        __trap("bp");
    }
    v12 = ((char *)(v42)) + v13->f0x8_32 * v18;
    if (v13->f0x18_64 != 0) {
        sub_14004c030(v13, v12);
    }
    ((struct class_1466beb80 *)((struct class_1466beb80 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), v1);
    return v12;
}
