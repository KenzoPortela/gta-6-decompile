#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14162d820.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409962c0.h"
#include "unsorted/1415b4390.h"
#include "unsorted/1419fd800.h"
#include "unsorted/14270c5e0.h"
#include "unsorted/1439a0340.h"
#include "unsorted/1439c0d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f99170.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144ffa120.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2f40.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/145478af0.h"

void class_1464edae0::vf10(struct s_14162d820_1 *a2)
{
    struct s_14162d820_32 *v1;
    uint32_t v2, v6, v8, v11, v13, v16, v18, v19;
    uint8_t v3, v5, v10, v14, v15, v22;
    struct s_14162d820_33 *v4;
    struct s_14162d820_34 *v7;
    struct s_14162d820_35 *v9;
    uint64_t v12, v20, v21, v23, v24, v26, v27, v28, v33, v34, v40, v41;
    uint128_t v17, v39;
    struct s_1439a7fe0_0 *v25;
    struct s_145224ba0_1 *v29;
    struct s_144ffa120_0 *v30;
    struct s_14162d820_36 *v31;
    struct s_1452a2f40_0 *v32;
    float v35, v36, v37, v38;
    int32_t v42;
    int64_t v43;
    struct s_1439c0d50_0 *v44;
    uint8_t local_4ad;
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint32_t local_49c;
    uint8_t local_498[16];
    uint32_t local_488;
    uint8_t local_478[212];
    uint8_t local_368[88];
    uint8_t local_300[216];
    uint8_t local_228[21];
    uint8_t local_210[124];
    uint8_t local_a0[24];

    v1 = (struct s_14162d820_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = *(uint8_t *)&g_149e40e38;
    v4 = (struct s_14162d820_33 *)sub_145226dc0(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x664_32;
        if (v6 == 0x1ffff) {
            v5 = 0;
        } else {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7->f0x0_64 != 0;
            }
        }
    }
    v9 = (struct s_14162d820_35 *)a2->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v3 & this->f0x27_8;
    if (v10 != 0) {
        v11 = v2;
    } else {
        v12 = ((uint64_t)(sub_144dd30d0(v2)));
        if (v12 == 0) {
            return;
        }
        v13 = this->f0x1c_32;
        v14 = v9->f0x28_8;
        local_4a8 = v12;
        *(uint32_u *)local_228 = v13;
        local_4ad = v14;
        v15 = ((v14 & 2) >> 1) & v5;
        local_4ac = this->f0x20_32;
        if (v15 != 1) {
            v16 = v13;
            v17 = 0;
        } else {
            sub_140019da0(v9->f0x114_32, &local_488);
            v18 = local_488;
            if (v18 == 0) {
                v16 = v13;
            } else {
                *(uint32_u *)local_228 = v18;
                v16 = v18;
            }
            sub_140019da0(v9->f0x118_32, &local_49c);
            v19 = local_49c;
            local_4ac = v19 != 0 ? v19 : local_4ac;
            v17 = sub_14270c5e0(v9);
        }
        if (v16 == 0) {
            v11 = v1->f0x9c_32;
        } else {
            v20 = sub_144e52850(v1->f0x9c_32);
            if ((local_4ad & 2) == 0 || (uint8_t)v20 == 0) {
                v21 = __clobbered_rcx;
                v22 = 0;
            } else {
                v21 = (__clobbered_rcx & 0xffffffffffffff00) | v9->f0x113_8;
                v23 = sub_1400c3df0(v21);
                v22 = (uint8_t)v23 ^ 1;
            }
            if (v15 == 0) {
                v24 = 0;
            } else {
                if ((uint8_t)sub_1408726b0((v21 & 0xffffffffffffff00) | v9->f0x113_8) != 0) {
                    v11 = v1->f0x9c_32;
                    goto L_b37;
                }
                v24 = sub_1439a4a20(v1, v9->f0x10_32);
            }
            if ((v22 | (uint8_t)v24) != 0) {
                v11 = v1->f0x9c_32;
            } else {
                sub_1407d1e30(((struct class_1466e56c0 *)(&local_488)));
                *(uint32_u *)&local_368[84] = 0x3f800000;
                if (this->f0x26_8 == 0) {
                    if (v5 == 0) {
                        sub_1419fd800(((struct s_140007210_32 *)(local_4a8)), local_228, ((struct s_1408b1e60_1 *)(&local_488)));
                        goto L_b33;
                    }
                    *(uint16_u *)&local_478[7] = 257;
                    *(uint8_t *)&local_478[13] = 1;
                    *(uint8_t *)&local_478[15] = 1;
                    *(uint8_t *)&local_478[4] = 1;
                    *(uint32_u *)local_478 = 0x1010101;
                } else {
                    sub_1415b4390(((struct s_1415b4390_0 *)(local_478)));
                    if (v5 == 0) {
                        sub_1419fd800(((struct s_140007210_32 *)(local_4a8)), local_228, ((struct s_1408b1e60_1 *)(&local_488)));
                        goto L_b33;
                    }
                }
                v25 = (struct s_1439a7fe0_0 *)sub_1407ba8d0(v1->f0x9c_32);
                if (v25 != NULL) {
                    v26 = sub_1439a8030(v25, local_228, ((struct s_1408b1e60_1 *)(&local_488)));
                    if ((local_4ad & 2) != 0 && local_4ac != 0) {
                        if ((((uint8_t)v26 ^ 1) | ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)VCALL(v9, 4)(v9)) * 1000.0f) < 5001)) == 0) {
                            sub_1439a7fe0(v25, local_4ac, v17, this->f0x26_8, v9->f0x10c_32, v9->f0x10_32);
                        }
                    }
                }
            L_b33:
                sub_1403c9020(((struct s_140008d40_0 *)(local_368)));
                if (*(uint16_u *)&local_478[210] == 0) {
                    v11 = v1->f0x9c_32;
                } else {
                    v27 = *(uint64_u *)&local_478[200];
                    if (v27 == 0) {
                        v11 = v1->f0x9c_32;
                    } else {
                        sub_144d9c130(v27);
                        v11 = v1->f0x9c_32;
                    }
                }
            }
        }
    }
L_b37:
    v28 = sub_144f3aef0(v11);
    if (v28 != 0) {
        sub_145478af0(((void *)(v28 + 16)), 258, *(uint32_u *)&g_14abbef40);
    }
    if (this->f0x24_8 != 0) {
        return;
    }
    v29 = (struct s_145224ba0_1 *)VCALL(v9, 57)(v9);
    if (v10 != 0) {
        if (v29 == NULL) {
            return;
        }
        v30 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v30 != NULL) {
            v31 = (struct s_14162d820_36 *)sub_144ffa120(v30, v29);
            if (v31 != NULL && ((v31->f0x215_8 & 2) == 0 || (int32_t)v31->f0x208_32 > 1)) {
                return;
            }
        }
    }
    v32 = (struct s_1452a2f40_0 *)sub_144f99170(v1->f0x9c_32);
    if (v32 == NULL) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_228)));
    if (v29 == NULL) {
        VCALL(v9, 59)(v9, local_498);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_488)), local_498);
        v33 = (uint64_t)&local_488;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_488)), v29);
        v33 = (uint64_t)&local_488;
    }
    v34 = *(uint64_u *)(v33 + 13);
    *(uint128_t *)local_228 = *(uint128_t *)v33;
    *(uint64_u *)&local_228[13] = v34;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_210)), ((struct s_1400028d0_0 *)(&local_478[8])));
    *(uint64_u *)&local_210[24] = *(uint64_u *)&local_478[32];
    *(uint32_u *)&local_210[120] = this->f0x18_32;
    v35 = this->f0x10_f32;
    v36 = this->f0x14_f32;
    if (this->f0x25_8 != 1) {
        v37 = v36;
        v38 = v35;
    } else {
        v38 = v9->f0x58_f32;
        if (v38 >= 0.0f) {
            v37 = v9->f0x5c_f32;
            if (v37 >= 0.0f) goto L_b56;
        }
        if (!(as_f32((uint32_t)VCALL(v9, 4)(v9)) >= 0.0f)) {
            v37 = v36;
            v38 = v35;
        } else {
            v39 = VCALL(v9, 4)(v9);
            v37 = as_f32((uint32_t)VCALL(v9, 4)(v9));
            v38 = as_f32((uint32_t)v39);
        }
    }
L_b56:
    v40 = *(uint64_u *)&g_146df5b88;
    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
    *(uint64_u *)&g_146df5b88 = v41;
    v42 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v41 & 0x7fff), (v37 - v38) * 3.051851e-5f, v38) * 1000.0f);
    if (v42 != 0) {
        v43 = (uint32_t)v42;
    } else {
        v43 = (uint32_t)((int8_t)(v9->f0x28_8 << 6) >> 7);
    }
    sub_140908a10(((struct s_140908a10_0 *)(&local_488)), 0, 22, v43, ((uint64_t)(local_228)), 1, 1);
    sub_1452a2f40(v32, ((char *)((void *)v32)) + 6328, ((struct s_1401013c0_1 *)(&local_488)));
    v44 = (struct s_1439c0d50_0 *)sub_144fdf400(v1->f0x9c_32);
    if (v44 != NULL) {
        sub_1439c0d50(v44, v9);
    }
    sub_1452a2430(local_300);
    sub_1452a2430(local_a0);
    return;
}
