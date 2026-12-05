#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7e620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/1401d77d0.h"
#include "unsorted/1443c5d50.h"
#include "unsorted/1443c6650.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e7ee50.h"
#include "unsorted/1455db8cc.h"

struct s_144e7e620_16 *sub_144e7e620(struct s_144e7e620_0 *a1, int32_t a2, struct s_144e7ee50_0 *a3, uint32_t a4)
{
    uint8_t v1, v2, v3, v7, v8, v10, v15, v17, v19, v25, v42, v43, v44, v56, v59, v60;
    uint64_t v4, v5, v11, v21, v22, v26, v28, v30, v32, v39, v45, v46, v61, v62, v64, v65, v67, v68;
    struct s_144e7e620_35 *v6, *v20;
    void *v9, *v13, *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v55;
    struct s_144e7e620_36 *v12, *v24, *v53;
    struct s_144e7e620_48 *v14;
    struct s_144e7e620_46 *v16;
    uint32_t v18, v23, v49, v50, v66;
    struct s_144e7e620_39 *v27, *v29;
    struct s_144e7e620_40 *v41, *v58;
    uint16_t v47, v48, v51, v52, v63, v69;
    struct s_144e7e620_42 *v54;
    struct s_144e7e620_50 *v57;
    struct s_144e7e620_16 *v70;
    uint64_t local_48;

    if (a2 > 7) {
        v1 = a2;
    } else {
        v1 = a2 + 8;
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v4 = v1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    v7 = *(uint8_t *)(v4 + ((uint64_t)v6->f0x12742_8 * 20 + a1->f0x0_64) + 8);
    if (v7 == 255) {
        if (v3 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        if (v6->f0x12741_8 != 1) {
            v8 = 255;
        } else {
            if (v3 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v5;
                v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v8 = *(uint8_t *)(v4 + ((uint64_t)v6->f0x12740_8 * 20 + a1->f0x0_64) + 8);
        }
    } else {
        v8 = v7;
    }
    if (v3 == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v11 = *(uint64_u *)v9 + 4800;
        *(uint8_t *)v11 = v8;
        if (v10 != 0) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
            v12 = (struct s_144e7e620_36 *)a1->f0x0_64;
        } else {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v13 + 4801) = 1;
            v12 = (struct s_144e7e620_36 *)a1->f0x0_64;
            if (v14->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v11 = v8;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
        v12 = (struct s_144e7e620_36 *)a1->f0x0_64;
    }
    v15 = *(uint8_t *)v11;
    if (v15 == 255) {
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v17 = v16->f0x8_8;
    } else {
        v18 = *(uint32_u *)(v12->f0xc68_64 + ((uint64_t)v15 << 2));
        v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v18 > 0xffffff) {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
            if (v19 != 0) {
                v17 = v19;
            } else {
                sub_1455db994();
                v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v20 = *(ptr_u *)v5;
            v20->f0x12743_8 = v1;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
            v22 = 0;
            v23 = a4;
            for (;;) {
                if (v17 == 0) {
                    sub_1455db994();
                    v24 = (struct s_144e7e620_36 *)a1->f0x0_64;
                    v20 = *(ptr_u *)v5;
                    v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    local_48 = (uint64_t)v20;
                    if (v25 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v24 = (struct s_144e7e620_36 *)a1->f0x0_64;
                }
                v26 = *(uint8_t *)v21;
                v27 = (struct s_144e7e620_39 *)v20->f0x12328_64;
                v28 = ((*(uint32_u *)(v24->f0xc68_64 + (v26 << 2)) >> 15) & 0x1ff) + v22;
                v29 = *(ptr_u *)(v24->f0xc78_64 + (v28 << 3));
                if (v27 != v29) {
                    local_48 = (uint64_t)a3;
                    if (v27 == NULL) {
                        v30 = 0x700001f0ff;
                    } else {
                        v31 = (void *)v27->f0x30_64;
                        if (v31 == NULL) {
                            v32 = 4113;
                        } else {
                            v33 = (void *)v29->f0x30_64;
                            if (v33 == NULL) {
                                v32 = 4113;
                            } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                                v32 = 4113;
                            } else if (v29->f0x50_8 != v27->f0x50_8) {
                                v32 = 4113;
                            } else {
                                v32 = 0;
                            }
                        }
                        v34 = (void *)v27->f0x38_64;
                        if (v34 == NULL) {
                            v32 = v32 | 0x2022;
                        } else {
                            v35 = (void *)v29->f0x38_64;
                            if (v35 == NULL) {
                                v32 = v32 | 0x2022;
                            } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                                v32 = v32 | 0x2022;
                            } else if (v29->f0x51_8 != v27->f0x51_8) {
                                v32 = v32 | 0x2022;
                            }
                        }
                        v36 = (void *)v27->f0x40_64;
                        if (v36 == NULL) {
                            v32 = v32 | 0x4044;
                        } else {
                            v37 = (void *)v29->f0x40_64;
                            if (v37 == NULL) {
                                v32 = v32 | 0x4044;
                            } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                                v32 = v32 | 0x4044;
                            } else if (v29->f0x52_8 != v27->f0x52_8) {
                                v32 = v32 | 0x4044;
                            }
                        }
                        v38 = (void *)v27->f0x48_64;
                        if (v38 == NULL) {
                            v39 = v32 | 0x8088;
                            v30 = v39 | 0x10000;
                            v23 = v23;
                        } else {
                            v40 = (void *)v29->f0x48_64;
                            if (v40 == NULL) {
                                v32 = v32 | 0x8088;
                            } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                                v32 = v32 | 0x8088;
                            } else if (v29->f0x53_8 != v27->f0x53_8) {
                                v32 = v32 | 0x8088;
                            }
                            v30 = v32 | 0x10000;
                            v23 = v23;
                        }
                    }
                    v20->f0x12328_64 = (uint64_t)v29;
                    v20->f0x12520_64 = v20->f0x12520_64 | v30;
                }
                v41 = (struct s_144e7e620_40 *)(v24->f0xc70_64 + v28 * 24);
                v20->f0x12748_64 = (uint64_t)v41;
                v42 = v41->f0xa_8;
                if ((v42 & 0xf) != 0) {
                    if ((v42 & 1) != 0) {
                        v43 = *(uint8_t *)((void *)v41 + 6);
                        v44 = v20->f0x1236c_8;
                        if (v44 != v43) {
                            v20->f0x1236c_8 = v43;
                            v45 = v20->f0x12520_64;
                            if (v20->f0x123ec_8 == v43) {
                                v46 = v45 & 0xfffffffffff7ffff;
                            } else {
                                v46 = v45 | 0x80000;
                            }
                            v20->f0x12520_64 = v46;
                        }
                        v20->f0x12750_8 = v44;
                    }
                    if ((v42 & 2) != 0) {
                        v47 = v20->f0x1236e_16;
                        v48 = *(uint8_t *)((void *)v41 + 7) + ((uint64_t)((uint32_t)v42 & 0x40) << 2);
                        if (v47 != v48) {
                            v20->f0x1236e_16 = v48;
                            v20->f0x12520_64 = ((uint32_t)(v20->f0x123ee_16 != v48) << 20) | (v20->f0x12520_64 & 0xffffffffffefffff);
                        }
                        v20->f0x12752_16 = v47;
                    }
                    if ((v42 & 8) != 0) {
                        v49 = *(uint8_t *)((void *)v41 + 9);
                        v50 = v20->f0x12368_32;
                        if (v50 != v49) {
                            v20->f0x12368_32 = v49;
                            v20->f0x12520_64 = ((uint32_t)(v20->f0x123e8_32 != v49) << 25) | (v20->f0x12520_64 & 0xfffffffffdffffff);
                        }
                        v20->f0x12758_32 = v50;
                        if ((v42 & 4) == 0) goto L_b19;
                    } else if ((v42 & 4) == 0) goto L_b19;
                    v51 = v20->f0x12378_16;
                    v52 = *(uint8_t *)((void *)v41 + 8) + ((uint64_t)((uint32_t)v42 & 0xffffff80) << 1);
                    if (v51 != v52) {
                        v20->f0x12378_16 = v52;
                        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
                        v20->f0x12754_16 = v51;
                    } else {
                        v20->f0x12754_16 = v51;
                    }
                }
            L_b19:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = *(uint8_t *)v21;
                    v23 = v23;
                }
                v53 = (struct s_144e7e620_36 *)a1->f0x0_64;
                v54 = (struct s_144e7e620_42 *)v53->f0x0_64;
                v55 = (void *)(*(uint16_u *)(v54->f0x58_64 + ((((*(uint32_u *)(v53->f0xc68_64 + (v26 << 2)) >> 15) & 0x1ff) + v22) << 1)) + v54->f0x60_64);
                sub_144da8bc0(a1, v20, v55);
                sub_144e7ee50(a3, v23);
                v56 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v56 == 0) {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v57->f0x8_8;
                } else {
                    v17 = v56;
                }
                v20 = *(ptr_u *)v5;
                v58 = (struct s_144e7e620_40 *)v20->f0x12748_64;
                if (v58 != NULL) {
                    v59 = v58->f0xa_8;
                    if ((v59 & 0xf) != 0) {
                        if ((v59 & 1) != 0) {
                            v60 = v20->f0x12750_8;
                            if (v20->f0x1236c_8 != v60) {
                                v20->f0x1236c_8 = v60;
                                v61 = v20->f0x12520_64;
                                if (v20->f0x123ec_8 == v60) {
                                    v62 = v61 & 0xfffffffffff7ffff;
                                } else {
                                    v62 = v61 | 0x80000;
                                }
                                v20->f0x12520_64 = v62;
                            }
                        }
                        if ((v59 & 2) != 0) {
                            v63 = v20->f0x12752_16;
                            if (v20->f0x1236e_16 != v63) {
                                v20->f0x1236e_16 = v63;
                                v64 = v20->f0x12520_64;
                                if (v20->f0x123ee_16 == v63) {
                                    v65 = v64 & 0xffffffffffefffff;
                                } else {
                                    v65 = v64 | 0x100000;
                                }
                                v20->f0x12520_64 = v65;
                            }
                        }
                        if ((v59 & 8) != 0) {
                            v66 = v20->f0x12758_32;
                            if (v20->f0x12368_32 != v66) {
                                v20->f0x12368_32 = v66;
                                v67 = v20->f0x12520_64;
                                if (v20->f0x123e8_32 == v66) {
                                    v68 = v67 & 0xfffffffffdffffff;
                                } else {
                                    v68 = v67 | 0x2000000;
                                }
                                v20->f0x12520_64 = v68;
                            }
                        }
                        if ((v59 & 4) != 0) {
                            v69 = v20->f0x12754_16;
                            if (v20->f0x12378_16 != v69) {
                                v20->f0x12378_16 = v69;
                                v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
                            }
                        }
                    }
                }
                v22 = v22 + 1;
                v20->f0x12748_64 = 0;
                if (v18 >> 24 == (uint32_t)v22) break;
            }
        } else {
            v17 = v19;
        }
    }
    if (v17 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v5 + 0x12743) = 0;
    v70 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v70->f0x1220_64 = 0;
    return v70;
}
