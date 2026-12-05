#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dca6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14037d730.h"
#include "unsorted/1408087c0.h"
#include "unsorted/140886720.h"
#include "unsorted/140ef09d0.h"
#include "unsorted/14113ef70.h"
#include "unsorted/141620010.h"
#include "unsorted/14164bd00.h"
#include "unsorted/141dd72b0.h"
#include "unsorted/141dd7480.h"
#include "unsorted/143013bf0.h"
#include "unsorted/143020a00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fd5630.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/144ffa120.h"

void sub_142dca6e0(struct s_142dca6e0_0 *a1, struct s_142dca6e0_1 *a2)
{
    uint64_t v1, v7, v12, v18, v20;
    uint8_t v2, v25;
    uint32_t v3, v5, v6, v8, v10, v16, v19;
    struct s_142dca6e0_36 *v4;
    struct s_142dca6e0_32 *v9;
    struct s_142dca6e0_33 *v11;
    struct s_142dca6e0_34 *v13;
    struct s_144ffa120_0 *v14;
    struct s_142dca6e0_35 *v15;
    struct s_144fe0ba0_0 *v17;
    uint128_t v21, v22, v23, v24, v27;
    v256_t v26, v28, v29, v31;
    void *v30;
    uint8_t local_222;
    uint8_t local_221;
    uint8_t local_220[8];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[96];
    uint8_t local_158[148];
    uint128_t local_88;

    v1 = a1->f0xe0_64;
    v2 = a1->f0x6e_8;
    local_222 = a1->f0xb0_8;
    *(uint64_u *)local_220 = v1;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1c8))->ctor(a1);
    v3 = *(uint32_u *)&local_158[144];
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)a2) {
        if (a2 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        *(uint32_u *)&local_158[144] = v8;
    }
    *(uint8_t *)&local_158[112] = *(uint8_t *)&local_158[112] & 0xbf;
    sub_141620010(((struct s_140128cb0_0 *)(local_1b8)));
    sub_14037d8d0(((struct s_140086070_2 *)(local_158)));
    v11 = (struct s_142dca6e0_33 *)a1->f0x180_64;
    if (v11 != NULL) {
        v12 = sub_143022070(v11->f0x7d0_32, ((void *)(v11->f0x7d8_64)), a2);
        *(uint64_u *)&local_158[112] = ((uint32_t)(uint8_t)v12 << 6) | (*(uint64_u *)&local_158[112] & 0xffffffffffffffbf);
        v13 = (struct s_142dca6e0_34 *)sub_14164c6e0(v11->f0x10_32, ((void *)(v11->f0x18_64)), a2);
        if (v13 == NULL) {
            v14 = (struct s_144ffa120_0 *)a1->f0x188_64;
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_142dca6e0_34 *)sub_144ffa120(v14, a2);
            }
        }
        v15 = (struct s_142dca6e0_35 *)a1->f0x190_64;
        v16 = v15->f0x9c_32;
        v17 = (struct s_144fe0ba0_0 *)sub_144f02de0(v16);
        if (v17 == NULL) {
            v18 = __clobbered_rdx;
        } else {
            v19 = a2->f0x9c_32;
            if ((uint8_t)sub_144fe0ba0(v17, v19) == 0) {
                v18 = __clobbered_rdx;
            } else {
                v20 = sub_140ef1420(v16, v19, 1);
                if (a1->f0x198_8 != 1) {
                    v18 = __clobbered_rdx;
                } else {
                    if ((uint8_t)v20 != 0) goto L_b22;
                    if ((uint8_t)sub_1408087c0(v15->f0xa0_32, v15->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 0) == 0) {
                        v18 = __clobbered_rdx;
                    } else {
                        local_1f8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                        sub_144dc3790(&local_1f8, &local_1d8);
                        local_208 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_208, &local_1e8);
                        v21 = v_fsub32x4(local_1d8, local_1e8);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        if (256.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) goto L_b22;
                        v18 = (uint64_t)&local_1e8;
                    }
                }
                if (v13 == NULL) goto L_b35;
                if (((v13->f0x215_8 & 2) == 0 || (int32_t)v13->f0x208_32 >= 3) && (v13->f0x204_8 != 1 || (int8_t)v13->f0x214_8 > -1)) goto L_b26;
            L_b22:
                v24 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_221 = v20;
                v25 = (*(uint8_t *)local_220 & 0x40) == 0;
                local_218 = v24;
                sub_144dc3790(&local_218, &local_88);
                *(uint32_u *)&local_158[104] = a2->f0xa0_32;
                if ((v25 & (v2 ^ 1)) != 0) {
                    v18 = (uint64_t)&local_88;
                } else {
                    sub_144fd5630(((struct s_140128cb0_0 *)(local_1b8)), a2, 1, 1, 1);
                    v18 = __clobbered_rdx;
                }
                if ((local_221 & local_222) == 1) {
                    *(uint64_u *)&local_158[64] = a1->f0xb0_64;
                    v26 = *(v256_u *)(((char *)((void *)a1)) + 112);
                    *(v256_u *)&local_158[32] = *(v256_u *)(((char *)((void *)a1)) + 144);
                    *(v256_u *)local_158 = v26;
                    v18 = (uint64_t)local_158;
                }
            }
        }
    L_b26:
        if (v13 != NULL) {
            if ((((*(uint8_t *)local_220 & 0x40) == 0) & (v2 ^ 1)) == 0) {
                v27 = *(uint128_t *)(((char *)((void *)v13)) + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0) {
                    local_88 = v27;
                    *(uint32_u *)&local_158[104] = v13->f0x58_32;
                }
                if ((uint8_t)sub_14164e310(v13->f0x11c_32, (v18 & 0xffffffffffffff00) | v13->f0x122_8, *(uint32_u *)&local_1b8[88], *(uint8_t *)&local_1b8[94]) != 0) {
                    v28 = *(v256_u *)(((char *)((void *)v13)) + 196);
                    v29 = *(v256_u *)(((char *)((void *)v13)) + 228);
                    *(v256_u *)&local_1b8[64] = *(v256_u *)(((char *)((void *)v13)) + 260);
                    *(v256_u *)&local_1b8[32] = v29;
                    *(v256_u *)local_1b8 = v28;
                }
            }
            if ((local_222 & 1) != 0) {
                v30 = ((char *)((void *)v13)) + 296;
                if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v30)), ((struct s_140086070_2 *)(local_158))) != 0) {
                    *(uint64_u *)&local_158[64] = v13->f0x168_64;
                    v31 = *(v256_u *)v30;
                    *(v256_u *)&local_158[32] = *(v256_u *)(((char *)((void *)v13)) + 328);
                    *(v256_u *)local_158 = v31;
                }
            }
        }
    }
L_b35:
    sub_141dd72b0(((struct class_1463b7340 *)(local_1c8)), ((struct s_1400016d0_33 *)(a1->f0x1a0_64)));
    sub_141dd7480(((struct s_140083b20_1 *)(local_1c8)));
    return;
}
