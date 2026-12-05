#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d34b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140229980.h"
#include "unsorted/14040ae40.h"
#include "unsorted/140518a00.h"
#include "unsorted/140a5c860.h"
#include "unsorted/140de50d0.h"
#include "unsorted/141773b30.h"
#include "unsorted/141bab940.h"
#include "unsorted/142d34aa0.h"
#include "unsorted/142d35050.h"
#include "unsorted/1446eb8f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145226dc0.h"
#include "unsorted/145453850.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1463744f0::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d34b00_33 *v1;
    struct s_142d34b00_34 *v2;
    uint64_t v3, v6, v16, v17, v18, v20, v24, v26, v38, v39;
    struct s_142d34b00_35 *v4;
    uint32_t v5, v8, v9, v10, v23, v27, v28, v31, v34, v36, v37, v41;
    struct s_142d34b00_36 *v7;
    void *v11, *v12, *v14, *v21, *v22;
    struct s_142d34b00_37 *v13;
    struct s_142d34b00_42 *v15;
    bool v19;
    struct s_142d34b00_44 *v25;
    uint8_t v29;
    struct s_142d34b00_43 *v30;
    int32_t v32;
    struct s_142d34b00_39 *v33;
    struct s_142d34b00_40 *v35;
    struct s_142d34b00_41 *v40;
    uint128_t v42, v43;
    uint8_t local_250[24];
    uint8_t local_238[312];

    v1 = (struct s_142d34b00_33 *)sub_142d35050(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d34b00_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = __clobbered_r9;
    } else {
        v4 = (struct s_142d34b00_35 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 157);
        if (v4 == NULL) {
            v3 = __clobbered_r9;
        } else {
            v5 = v4->f0x140_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v3 = __clobbered_r9;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v3 = __clobbered_r9;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v9 = (v8 >> 17) & 0x3ff;
                    if (v9 != v5 >> 22) {
                        v3 = v9;
                    } else {
                        v10 = v7->f0x30_32;
                        if ((v8 & v10) != v10) {
                            v3 = v9;
                        } else {
                            v11 = (void *)v7->f0x0_64;
                            if (v11 != NULL && (v12 = ((void *)((uint64_t)v11 + (uint32_t)v6 * v7->f0x8_32)), ((*(uint8_t *)(((char *)(v12)) + 48) == 2) & (v1 == v12)) != 0)) {
                                return 0;
                            }
                            v3 = v9;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xd641cfdd, (v3 & 0xffffffffffffff00) | this->f0x29_8) != 0) {
        v13 = (struct s_142d34b00_37 *)sub_144dd7540(a2->f0x9c_32);
        if (v13 != NULL) {
            if ((v13->f0x10_8 & 0x20) == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)v13->f0x898_64;
            }
            if (((v14 == v1) | (v14 == NULL)) == 0) {
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0x1fffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = v15->f0x20_64;
                    v19 = v16 == v18;
                    v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
                    if (v16 == v18) {
                        v15->f0x10_32 = v15->f0x10_32 + 1;
                        v20 = v15->f0x28_64 + v17;
                        *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                        v21 = (void *)v15->f0x0_64;
                        if (v21 == NULL) break;
                        v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v22);
                        }
                        ((struct class_146665bd0 *)((struct class_146665bd0 *)v22))->ctor(v1, 0, 0xffffffff, 0xffffffff);
                        return (uint64_t)v22;
                    }
                    v16 = v19 ? v16 : v18;
                }
                __trap("bp");
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v23 = *(uint32_u *)&local_238[64];
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 != 0x1ffff) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            v26 = (((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    if (v26 != (uint64_t)v1) {
        v29 = v1->f0x30_8;
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
        v31 = (uint32_t)(((uint64_t)v1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v29 & 0x1f) << 17) | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000) | v31;
    }
    v32 = *(uint32_u *)&local_238[184];
    if (v32 >= 0) {
        *(uint32_u *)&local_238[184] = (uint32_t)v32 | 0x80000000;
    }
    v33 = (struct s_142d34b00_39 *)sub_145226dc0(a2->f0x9c_32);
    if (v33 != NULL) {
        v34 = v33->f0x664_32;
        if (v34 != 0x1ffff) {
            v35 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v36 = v34 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            if ((~v37 & v35->f0x30_32) == 0 && (v37 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                v38 = v35->f0x0_64;
                if (v38 != 0) {
                    v39 = v36 * v35->f0x8_32;
                    v40 = (struct s_142d34b00_41 *)sub_145453850(a2);
                    if (v40 != NULL) {
                        if ((uint8_t)sub_140a5c950(((void *)(v40->f0x20_64)), v40->f0x28_16, ((void *)(v38 + v39))) != 0) {
                            if (*(uint32_u *)&local_238[112] == 5) {
                                v41 = 0x8000;
                                goto L_b35;
                            }
                            *(uint32_u *)&local_238[112] = 5;
                            v41 = 0x8000;
                            goto L_b35;
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&local_238[112] != 9) {
        *(uint32_u *)&local_238[112] = 9;
    }
    if (*(uint32_u *)&local_238[136] == 0) {
        v41 = 0;
    } else {
        *(uint32_u *)&local_238[136] = 0;
        v41 = 0;
    }
L_b35:
    *(uint32_u *)local_250 = 4;
    *(uint32_u *)&local_250[4] = v41;
    v42 = *(uint64_u *)&local_238[200];
    *(uint128_u *)&local_250[8] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v42) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v43 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v43;
    }
    *(uint32_u *)&local_238[308] = 0x40000000;
    v22 = (void *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
    return (uint64_t)v22;
}
