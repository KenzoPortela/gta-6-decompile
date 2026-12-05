#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bd350.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403131c0.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/14175bca0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1455db8cc.h"

int8_t class_1465d0480::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r12;
    struct s_1420bd350_33 *v1;
    struct s_1420bd350_34 *v2;
    struct s_1420bd350_35 *v3;
    uint8_t v4, v39, v40;
    uint32_t v5, v6, v8, v11, v13, v14, v17, v20, v21, v24, v26, v27, v29, v30, v33, v34, v35, v36, v37,
        v38, v41, v42;
    void *v7, *v18, *v22, *v44;
    uint64_t v9, v10, v16, v19, v25, v43, v45;
    uint128_t v12, v23, v31, v32;
    struct s_1420bd350_37 *v15;
    bool v28;

    v1 = (struct s_1420bd350_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420bd350_34 *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420bd350_35 *)v2->f0x640_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x43_8;
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    if (v4 == 0) {
        return 0;
    }
    v6 = this->f0x14_32;
    v7 = (void *)v3->f0x8_64;
    v8 = v3->f0x4_32;
    if (v6 == 0) {
        if (v8 == 0) {
            v9 = 0;
            return (uint8_t)v9 >= (uint8_t)v5;
        }
        v10 = 0;
        v11 = v5;
        v9 = 0;
        v12 = __undef128();
        v13 = __undef32();
        for (;;) {
            v14 = this->f0x3c_32;
            if (v14 == 0 || *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v7)) + v10 + 4) <= v14) {
                v15 = (struct s_1420bd350_37 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)(((char *)(v7)) + v10));
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    if (this->f0x42_8 == 1 && (int8_t)v15->f0xb6_8 <= -1) goto L_b25;
                    v17 = this->f0x24_32;
                    if (v17 != 0) {
                        v18 = (void *)*(uint64_t __seg_gs *)0x58;
                        v19 = *(uint64_u *)v18 + 5192;
                        if (*(uint8_t *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v20 = (*(uint64_u *)v19 == 0 ? 0 : (uint32_t)r12) | this->f0x24_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v20 = (*(uint64_u *)v19 == 0 ? 0 : (uint32_t)r12) | v17;
                        }
                        v21 = v20 & v15->f0xc4_32;
                        if (this->f0x40_8 != 1) {
                            v16 = (v19 & 0xffffffffffffff00) | (uint8_t)(v21 != 0);
                            r12 = v21;
                        } else {
                            v16 = (v19 & 0xffffffffffffff00) | (uint8_t)(v21 == this->f0x24_32);
                            r12 = v21;
                        }
                    } else {
                        v16 = 0;
                    }
                    v22 = ((char *)((void *)this)) + 40;
                    v23 = *(uint128_u *)v22;
                    v24 = this->f0x38_32;
                    if (v23 != 0 || v24 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v23 = *(uint128_u *)v22;
                            v25 = (uint64_t)(v23 >> 64);
                            v26 = this->f0x2c_32;
                            v27 = this->f0x38_32;
                        } else {
                            v25 = (uint64_t)(v23 >> 64);
                            v26 = (uint32_t)(v23 >> 32);
                            v27 = v24;
                        }
                        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0;
                        if (v28) {
                            v29 = 0;
                            v30 = 0;
                        } else {
                            v29 = (uint32_t)(v12 >> 32);
                            v30 = v13;
                        }
                        if (v28) {
                            v31 = 0;
                        } else {
                            v31 = (uint64_t)(v12 >> 64);
                        }
                        v12 = v_shuffle64x2(insert128(v23, v29 | v26, 32, 32), (uint128_t)v25 | v31, 0, 2) & *(uint128_u *)(((char *)((void *)v15)) + 176);
                        v13 = (v30 | v27) & v15->f0xc0_32;
                        if (this->f0x40_8 == 0) {
                            v32 = v12;
                            v33 = v13 != 0 ? 1 : (uint32_t)(uint8_t)v16;
                            v34 = 1;
                        } else {
                            v32 = ((uint128_t)v13 ^ (uint128_t)this->f0x38_32) | (v12 ^ *(uint128_u *)v22);
                            v33 = 1;
                            v34 = (uint8_t)v16;
                        }
                        v16 = v32 != 0 ? v34 : v33;
                    }
                    v35 = this->f0x18_32;
                    v36 = this->f0x1c_32;
                    v37 = this->f0x20_32;
                    if ((v35 | v36 | v37) != 0) {
                        v38 = v15->f0x78_32;
                        if (this->f0x41_8 == 1) {
                            if ((~v38 & v35) == 0 && (~v15->f0x7c_32 & v36) == 0) {
                                v16 = (~v15->f0x80_32 & v37) != 0 ? (uint32_t)(uint8_t)v16 : 1;
                            }
                        } else if ((v35 & v38) != 0 || (v15->f0x7c_32 & v36) != 0) {
                            v16 = (v16 & 0xffffffffffffff00) | 1;
                        } else {
                            v16 = (v15->f0x80_32 & v37) == 0 ? (uint32_t)(uint8_t)v16 : 1;
                        }
                    }
                }
            } else {
                v16 = 0;
            }
            v39 = (uint8_t)v9 + (uint8_t)v16;
            v9 = (v9 & 0xffffffffffffff00) | v39;
            v40 = this->f0x43_8;
            if (v39 == v40) {
                v5 = v9;
                return (uint8_t)v9 >= (uint8_t)v5;
            }
            v11 = (v16 & 0xffffffffffffff00) | v40;
        L_b25:
            v10 = v10 + 8;
            if ((uint64_t)v8 << 3 == v10) {
                v5 = v11;
                return (uint8_t)v9 >= (uint8_t)v5;
            }
        }
    } else {
        if (v8 == 0) {
            v9 = 0;
            return (uint8_t)v9 >= (uint8_t)v5;
        }
        v41 = this->f0x3c_32;
        if (v41 != 0) {
            v42 = *(uint32_u *)&g_14abbef40;
            v43 = 0;
            v9 = 0;
            for (;;) {
                v44 = ((char *)(v7)) + v43;
                if (v6 == *(uint32_u *)v44) {
                    v9 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 1 - (v41 < v42 - *(uint32_u *)(((char *)(v44)) + 4)));
                }
                if ((uint8_t)v9 == v4) {
                    return (uint8_t)v9 >= (uint8_t)v5;
                }
                if (((uint64_t)v8 << 3) - 8 == v43) {
                    return (uint8_t)v9 >= (uint8_t)v5;
                }
                v43 = v43 + 8;
            }
        }
        v45 = 0;
        v9 = 0;
        for (;;) {
            if (v6 == *(uint32_u *)(((char *)(v7)) + v45)) {
                v9 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 1);
            }
            if ((uint8_t)v9 == v4) {
                return (uint8_t)v9 >= (uint8_t)v5;
            }
            if (((uint64_t)v8 << 3) - 8 == v45) {
                return (uint8_t)v9 >= (uint8_t)v5;
            }
            v45 = v45 + 8;
        }
    }
}
