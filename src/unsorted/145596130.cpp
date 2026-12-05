#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145596130.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/145181e40.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1455db8cc.h"

int32_t class_1465f8a70::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint16_t v1, v5, v8, v16, v22, v34, v41;
    uint64_t v2, v15, v24, v33, v48;
    struct s_145596130_33 *v3;
    void *v4, *v6, *v9, *v17, *v18, *v23, *v26, *v28, *v35, *v36, *v42;
    struct s_145596130_34 *v7;
    struct s_145596130_35 *v10;
    int32_t v11, v12, v29, v30;
    uint8_t v13, v14, v31, v32, v45, v49;
    uint32_t v19, v37, v38;
    v256_t v20, v21, v25, v27, v39, v40, v43, v44, v46, v47;
    uint64_t local_2b8;
    uint8_t local_2b0[44];
    uint8_t local_284[80];
    uint8_t local_234[21];
    uint8_t local_218[84];
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_145596130_33 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_145596130_34 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    v8 = this->f0xb8_16;
    if (v8 != 0xffff) {
        v9 = *(ptr_u *)&g_14ab73aa0;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_145596130_35 *)(v8 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v9)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v10 = NULL;
    }
    if ((this->f0xf8_8 & 8) != 0) {
        if (this->f0x198_8 == 0) {
            this->f0x198_16 = 257;
            local_2b8 = (uint64_t)v3;
            if (this->f0x19b_8 == 0) {
                v11 = this->f0x128_32;
                *(uint32_u *)&local_2b0[40] = v11;
                if (v11 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 256, (int64_t)v11 << 2);
                }
                v12 = this->f0x144_32;
                *(uint32_u *)&local_284[24] = v12;
                if (v12 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 300, (int64_t)v12 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    if (v13 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                    } else {
                        sub_1455db994();
                        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                        if (v14 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    *(uint64_u *)&local_284[36] = this->f0x150_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x158_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 348);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 380);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
                *(uint32_u *)&local_234[17] = this->f0x18d_32;
                v15 = sub_14528e070((uint8_t)*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 4), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v15)));
                v16 = this->f0xb6_16;
                if (v16 == 0xffff) {
                    v7 = NULL;
                    sub_144de1380(local_234);
                } else {
                    v17 = *(ptr_u *)&g_14ab73aa0;
                    if (v17 == NULL) {
                        v7 = NULL;
                        sub_144de1380(local_234);
                    } else {
                        v18 = *(ptr_u *)(((char *)(v17)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v18 == NULL) {
                            v7 = NULL;
                            sub_144de1380(local_234);
                        } else {
                            v19 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                            rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v7 = ((struct class_1465f7e20 *)(((char *)(v18)) + v16 * *(uint32_u *)&g_14ab73a88));
                            if ((uint32_t)sub_144de14c0(v7, sub_145181e40(this->f0x7c_16), (uint32_t)rbp, 0, v19) != 1) {
                                v7 = NULL;
                                sub_144de1380(local_234);
                            } else {
                                sub_144de1380(local_234);
                            }
                        }
                    }
                }
            }
            if (v7 == NULL) {
                v3 = (struct s_145596130_33 *)local_2b8;
                v7 = NULL;
            } else {
                v20 = *(v256_u *)a3;
                v21 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = v21;
                *(v256_u *)local_98 = v20;
                sub_144f1e2c0(v7, a2, ((struct s_144ddab50_2 *)(local_98)));
                v22 = this->f0xb6_16;
                if (v22 == 0xffff) {
                    v3 = (struct s_145596130_33 *)local_2b8;
                    v7 = NULL;
                } else {
                    v23 = *(ptr_u *)&g_14ab73aa0;
                    v3 = (struct s_145596130_33 *)local_2b8;
                    if (v23 == NULL) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_145596130_34 *)(v22 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v23)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                    }
                }
            }
        }
    }
    if (v3 == NULL) {
        v24 = 0;
    } else if ((v3->f0xfe_8 & 3) != 2) {
        v24 = 0;
    } else {
        v25 = *(v256_u *)a3;
        v26 = ((char *)(a3)) + 32;
        v27 = *(v256_u *)v26;
        v28 = ((char *)(a3)) + 52;
        *(v256_u *)&local_f8[52] = *(v256_u *)v28;
        *(v256_u *)&local_f8[32] = v27;
        *(v256_u *)local_f8 = v25;
        if ((uint8_t)sub_144ddab50(v3, a2, ((struct s_144ddab50_2 *)(local_f8))) == 0) {
            this->f0x19a_8 = 1;
            if (this->f0x19b_8 == 0) {
                v29 = this->f0x128_32;
                *(uint32_u *)&local_2b0[40] = v29;
                if (v29 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 256, (int64_t)v29 << 2);
                }
                v30 = this->f0x144_32;
                *(uint32_u *)&local_284[24] = v30;
                if (v30 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 300, (int64_t)v30 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    if (v31 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                    } else {
                        sub_1455db994();
                        v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                        if (v32 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    *(uint64_u *)&local_284[36] = this->f0x150_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x158_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 348);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 380);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
                *(uint32_u *)&local_234[17] = this->f0x18d_32;
                v33 = sub_14528e070((uint8_t)*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 8), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 2, ((void *)(v33)));
                v34 = this->f0xb8_16;
                if (v34 != 0xffff) {
                    v35 = *(ptr_u *)&g_14ab73aa0;
                    if (v35 == NULL) {
                        v10 = NULL;
                        sub_144de1380(local_234);
                    } else {
                        v36 = *(ptr_u *)(((char *)(v35)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v36 == NULL) {
                            v10 = NULL;
                            sub_144de1380(local_234);
                        } else {
                            v37 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                            v38 = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v10 = ((struct class_1465f7e20 *)(((char *)(v36)) + v34 * *(uint32_u *)&g_14ab73a88));
                            if ((uint32_t)sub_144de14c0(v10, sub_145181e40(this->f0x7c_16), v38, 0, v37) == 1) {
                                sub_144de1380(local_234);
                            } else {
                                v10 = NULL;
                                sub_144de1380(local_234);
                            }
                        }
                    }
                } else {
                    v10 = NULL;
                    sub_144de1380(local_234);
                }
            }
            if (v10 != NULL) {
                v39 = *(v256_u *)a3;
                v40 = *(v256_u *)v26;
                *(v256_u *)&local_158[52] = *(v256_u *)v28;
                *(v256_u *)&local_158[32] = v40;
                *(v256_u *)local_158 = v39;
                sub_144f1e2c0(v10, a2, ((struct s_144ddab50_2 *)(local_158)));
                v41 = this->f0xb8_16;
                if (v41 == 0xffff) {
                    v10 = NULL;
                    v24 = 0;
                } else {
                    v42 = *(ptr_u *)&g_14ab73aa0;
                    if (v42 == NULL) {
                        v10 = NULL;
                        v24 = 0;
                    } else {
                        v10 = (struct s_145596130_35 *)(v41 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v42)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        v24 = 0;
                    }
                }
            } else {
                v24 = 0;
            }
        } else {
            v24 = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (v7 != NULL && this->f0x199_8 == 1 && (v7->f0xfe_8 & 3) == 2) {
        v43 = *(v256_u *)a3;
        v44 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_1b8[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_1b8[32] = v44;
        *(v256_u *)local_1b8 = v43;
        v45 = (uint8_t)sub_144ddab50(v7, a2, ((struct s_144ddab50_2 *)(local_1b8)));
    } else {
        v45 = 0;
    }
    if (v10 != NULL && this->f0x19a_8 == 1 && (v10->f0xfe_8 & 3) == 2) {
        v46 = *(v256_u *)a3;
        v47 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_218[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_218[32] = v47;
        *(v256_u *)local_218 = v46;
        v48 = sub_144ddab50(v10, a2, ((struct s_144ddab50_2 *)(local_218)));
    } else {
        v48 = 0;
    }
    v49 = (uint8_t)v24 | v45 | (uint8_t)v48;
    if (v49 == 0) {
        sub_144de2690(((struct class_1465f7e20 *)(this)));
    }
    return (v24 & 0xffffffffffffff00) | v49;
}
