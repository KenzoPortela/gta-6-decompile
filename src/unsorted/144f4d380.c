#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4d380.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/140033cc0.h"
#include "unsorted/140055e50.h"
#include "unsorted/1401d77d0.h"
#include "unsorted/141527b30.h"
#include "unsorted/1443c5d50.h"
#include "unsorted/1443c6650.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e7e620.h"
#include "unsorted/144f4dc10.h"
#include "unsorted/1455db8cc.h"

struct s_144f4d380_16 *sub_144f4d380(struct s_144f4d380_0 *a1, uint64_t a2, struct s_144f4d380_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v5, v6, v7, v11, v12, v15, v20, v22, v24, v29, v46, v47, v48, v60, v63, v64;
    struct s_144f4d380_34 *v2;
    uint64_t v3, v4, v8, v9, v16, v26, v27, v30, v32, v34, v36, v43, v49, v50, v65, v66, v68, v69, v71,
        v72;
    struct s_144f4d380_37 *v10, *v25;
    struct s_144f4d380_47 *v13;
    void *v14, *v18, *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v59;
    struct s_144f4d380_38 *v17, *v28, *v57;
    struct s_144f4d380_50 *v19;
    struct s_144f4d380_48 *v21;
    uint32_t v23, v53, v54, v70;
    struct s_144f4d380_41 *v31, *v33;
    struct s_144f4d380_42 *v45, *v62;
    uint16_t v51, v52, v55, v56, v67, v73;
    struct s_144f4d380_44 *v58;
    struct s_144f4d380_52 *v61;
    struct s_144f4d380_16 *v74;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)a4 << 3)) + 64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(v2->f0x8_64 >> 39) & 1;
    }
    v4 = v3 + a2;
    if ((int32_t)v4 > 7) {
        v5 = v4;
    } else {
        v5 = v4 + 8;
    }
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v8 = v5;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v10 = *(ptr_u *)v9;
    v11 = *(uint8_t *)(v8 + ((uint64_t)v10->f0x12742_8 * 20 + a1->f0x0_64) + 8);
    if (v11 == 255) {
        if (v7 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v9;
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        if (v10->f0x12741_8 != 1) {
            v12 = 255;
        } else {
            if (v7 == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = *(ptr_u *)v9;
                v7 = v13->f0x8_8;
            }
            v12 = *(uint8_t *)(v8 + ((uint64_t)v10->f0x12740_8 * 20 + a1->f0x0_64) + 8);
        }
    } else {
        v12 = v11;
    }
    if (v7 == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v16 = *(uint64_u *)v14 + 4800;
        *(uint8_t *)v16 = v12;
        if (v15 != 0) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = v1;
            v17 = (struct s_144f4d380_38 *)a1->f0x0_64;
        } else {
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v18 + 4801) = v1;
            v17 = (struct s_144f4d380_38 *)a1->f0x0_64;
            if (v19->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v16 = v12;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = v1;
        v17 = (struct s_144f4d380_38 *)a1->f0x0_64;
    }
    v20 = *(uint8_t *)v16;
    if (v20 == 255) {
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v22 = v21->f0x8_8;
    } else {
        v23 = *(uint32_u *)(v17->f0xc68_64 + ((uint64_t)v20 << 2));
        v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v23 > 0xffffff) {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
            if (v24 != 0) {
                v22 = v24;
            } else {
                sub_1455db994();
                v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v25 = *(ptr_u *)v9;
            v25->f0x12743_8 = v5;
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
            v27 = 0;
            for (;;) {
                if (v22 == 0) {
                    sub_1455db994();
                    v28 = (struct s_144f4d380_38 *)a1->f0x0_64;
                    v25 = *(ptr_u *)v9;
                    v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    local_50 = (uint64_t)v25;
                    if (v29 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v28 = (struct s_144f4d380_38 *)a1->f0x0_64;
                }
                v30 = *(uint8_t *)v26;
                v31 = (struct s_144f4d380_41 *)v25->f0x12328_64;
                v32 = ((*(uint32_u *)(v28->f0xc68_64 + (v30 << 2)) >> 15) & 0x1ff) + v27;
                v33 = *(ptr_u *)(v28->f0xc78_64 + (v32 << 3));
                if (v31 != v33) {
                    if (v31 == NULL) {
                        v34 = 0x700001f0ff;
                    } else {
                        v35 = (void *)v31->f0x30_64;
                        local_48 = v26;
                        if (v35 == NULL) {
                            v36 = 4113;
                        } else {
                            v37 = (void *)v33->f0x30_64;
                            if (v37 == NULL) {
                                v36 = 4113;
                            } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                                v36 = 4113;
                            } else if (v33->f0x50_8 != v31->f0x50_8) {
                                v36 = 4113;
                            } else {
                                v36 = 0;
                            }
                        }
                        v38 = (void *)v31->f0x38_64;
                        if (v38 == NULL) {
                            v36 = v36 | 0x2022;
                        } else {
                            v39 = (void *)v33->f0x38_64;
                            if (v39 == NULL) {
                                v36 = v36 | 0x2022;
                            } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                                v36 = v36 | 0x2022;
                            } else if (v33->f0x51_8 != v31->f0x51_8) {
                                v36 = v36 | 0x2022;
                            }
                        }
                        v40 = (void *)v31->f0x40_64;
                        if (v40 == NULL) {
                            v36 = v36 | 0x4044;
                        } else {
                            v41 = (void *)v33->f0x40_64;
                            if (v41 == NULL) {
                                v36 = v36 | 0x4044;
                            } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                                v36 = v36 | 0x4044;
                            } else if (v33->f0x52_8 != v31->f0x52_8) {
                                v36 = v36 | 0x4044;
                            }
                        }
                        v42 = (void *)v31->f0x48_64;
                        if (v42 == NULL) {
                            v43 = v36 | 0x8088;
                            v34 = v43 | 0x10000;
                        } else {
                            v44 = (void *)v33->f0x48_64;
                            if (v44 == NULL) {
                                v36 = v36 | 0x8088;
                            } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                                v36 = v36 | 0x8088;
                            } else if (v33->f0x53_8 != v31->f0x53_8) {
                                v36 = v36 | 0x8088;
                            }
                            v34 = v36 | 0x10000;
                        }
                    }
                    v25->f0x12328_64 = (uint64_t)v33;
                    v25->f0x12520_64 = v25->f0x12520_64 | v34;
                }
                v45 = (struct s_144f4d380_42 *)(v28->f0xc70_64 + v32 * 24);
                v25->f0x12748_64 = (uint64_t)v45;
                v46 = v45->f0xa_8;
                if ((v46 & 0xf) != 0) {
                    if ((v46 & 1) != 0) {
                        v47 = *(uint8_t *)((void *)v45 + 6);
                        v48 = v25->f0x1236c_8;
                        if (v48 != v47) {
                            v25->f0x1236c_8 = v47;
                            v49 = v25->f0x12520_64;
                            if (v25->f0x123ec_8 == v47) {
                                v50 = v49 & 0xfffffffffff7ffff;
                            } else {
                                v50 = v49 | 0x80000;
                            }
                            v25->f0x12520_64 = v50;
                        }
                        v25->f0x12750_8 = v48;
                    }
                    if ((v46 & 2) != 0) {
                        v51 = v25->f0x1236e_16;
                        v52 = *(uint8_t *)((void *)v45 + 7) + ((uint64_t)((uint32_t)v46 & 0x40) << 2);
                        if (v51 != v52) {
                            v25->f0x1236e_16 = v52;
                            v25->f0x12520_64 = ((uint32_t)(v25->f0x123ee_16 != v52) << 20) | (v25->f0x12520_64 & 0xffffffffffefffff);
                        }
                        v25->f0x12752_16 = v51;
                    }
                    if ((v46 & 8) != 0) {
                        v53 = *(uint8_t *)((void *)v45 + 9);
                        v54 = v25->f0x12368_32;
                        if (v54 != v53) {
                            v25->f0x12368_32 = v53;
                            v25->f0x12520_64 = ((uint32_t)(v25->f0x123e8_32 != v53) << 25) | (v25->f0x12520_64 & 0xfffffffffdffffff);
                        }
                        v25->f0x12758_32 = v54;
                        if ((v46 & 4) == 0) goto L_b21;
                    } else if ((v46 & 4) == 0) goto L_b21;
                    v55 = v25->f0x12378_16;
                    v56 = *(uint8_t *)((void *)v45 + 8) + ((uint64_t)((uint32_t)v46 & 0xffffff80) << 1);
                    if (v55 != v56) {
                        v25->f0x12378_16 = v56;
                        v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
                        v25->f0x12754_16 = v55;
                    } else {
                        v25->f0x12754_16 = v55;
                    }
                }
            L_b21:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v30 = *(uint8_t *)v26;
                }
                v57 = (struct s_144f4d380_38 *)a1->f0x0_64;
                v58 = (struct s_144f4d380_44 *)v57->f0x0_64;
                v59 = (void *)(*(uint16_u *)(v58->f0x58_64 + ((((*(uint32_u *)(v57->f0xc68_64 + (v30 << 2)) >> 15) & 0x1ff) + v27) << 1)) + v58->f0x60_64);
                sub_144da8bc0(a1, v25, v59);
                sub_144f4dbc0(a3, a4);
                v60 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v60 == 0) {
                    sub_1455db994();
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v61->f0x8_8;
                } else {
                    v22 = v60;
                }
                v25 = *(ptr_u *)v9;
                v62 = (struct s_144f4d380_42 *)v25->f0x12748_64;
                if (v62 != NULL) {
                    v63 = v62->f0xa_8;
                    if ((v63 & 0xf) != 0) {
                        if ((v63 & 1) != 0) {
                            v64 = v25->f0x12750_8;
                            if (v25->f0x1236c_8 != v64) {
                                v25->f0x1236c_8 = v64;
                                v65 = v25->f0x12520_64;
                                if (v25->f0x123ec_8 == v64) {
                                    v66 = v65 & 0xfffffffffff7ffff;
                                } else {
                                    v66 = v65 | 0x80000;
                                }
                                v25->f0x12520_64 = v66;
                            }
                        }
                        if ((v63 & 2) != 0) {
                            v67 = v25->f0x12752_16;
                            if (v25->f0x1236e_16 != v67) {
                                v25->f0x1236e_16 = v67;
                                v68 = v25->f0x12520_64;
                                if (v25->f0x123ee_16 == v67) {
                                    v69 = v68 & 0xffffffffffefffff;
                                } else {
                                    v69 = v68 | 0x100000;
                                }
                                v25->f0x12520_64 = v69;
                            }
                        }
                        if ((v63 & 8) != 0) {
                            v70 = v25->f0x12758_32;
                            if (v25->f0x12368_32 != v70) {
                                v25->f0x12368_32 = v70;
                                v71 = v25->f0x12520_64;
                                if (v25->f0x123e8_32 == v70) {
                                    v72 = v71 & 0xfffffffffdffffff;
                                } else {
                                    v72 = v71 | 0x2000000;
                                }
                                v25->f0x12520_64 = v72;
                            }
                        }
                        if ((v63 & 4) != 0) {
                            v73 = v25->f0x12754_16;
                            if (v25->f0x12378_16 != v73) {
                                v25->f0x12378_16 = v73;
                                v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
                            }
                        }
                    }
                }
                v27 = v27 + 1;
                v25->f0x12748_64 = 0;
                if (v23 >> 24 == (uint32_t)v27) break;
            }
        } else {
            v22 = v24;
        }
    }
    if (v22 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v9 + 0x12743) = 0;
    v74 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v74->f0x1220_64 = 0;
    return v74;
}

void sub_144f4dbc0(struct s_144f4dbc0_0 *a1, uint32_t a2)
{
    if ((int8_t)a1->f0x31_8 <= -1 && *(uint64_u *)&g_149c4c1d0 != 0) {
        sub_144f4dc10(a2);
    }
    sub_144f4dc00(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3))); return;
}

void sub_144f4dc00(struct s_140055e50_0 *a1)
{
    sub_140055e50(a1); return;
}
