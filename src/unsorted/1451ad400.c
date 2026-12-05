#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ad400.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006660.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140040120.h"
#include "unsorted/140048420.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1443c5d50.h"
#include "unsorted/1443c6650.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e7e620.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ebd630.h"
#include "unsorted/144eea140.h"
#include "unsorted/145094fa0.h"
#include "unsorted/1451adfa0.h"
#include "unsorted/1455db8cc.h"

void sub_1451ad400(struct class_14646f9d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v11;
    uint64_t v4, v10, v12;
    struct s_1451ad540_1 *v5;
    struct s_1451ad400_32 *v7;
    struct s_1451ad400_33 *v8;
    uint16_t v9;

    v1 = a1->f0x160_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (a3 > 3) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(a1->f0x8_64 + ((uint64_t)a3 << 3) + 80) != 0 ? a3 : 0;
        }
        v4 = a1->f0x150_64;
        v5 = (struct s_1451ad540_1 *)sub_145094fa0(a1);
        sub_1451ad540(a1->f0x8_64, v5, v4, v1, a2, v3);
        v2 = a1->f0x160_32;
    }
    v6 = a1->f0x164_32;
    if (((v6 != v2) & (a1->f0x168_8 >> 1)) != 1) {
        return;
    }
    v7 = (struct s_1451ad400_32 *)sub_144e929d0(a1->f0x100_32);
    v8 = (struct s_1451ad400_33 *)sub_144e4c850(v7->f0x58_32, v7->f0x84_8);
    v9 = v8->f0xd8_16;
    v10 = (uint64_t)v9 * 272 + v8->f0x18_64;
    if (a3 > 3 || v9 == 0xffff) {
        v10 = v9 == 0xffff ? 0 : v10;
        if (a3 < 4) {
            v11 = *(uint64_u *)(v10 + ((uint64_t)a3 << 3) + 80) != 0 ? a3 : 0;
        } else {
            v11 = 0;
        }
    } else {
        v11 = *(uint64_u *)(v10 + ((uint64_t)a3 << 3) + 80) != 0 ? a3 : 0;
    }
    v12 = ((uint64_t)v2 << 7) + a1->f0x150_64;
    sub_1451ad540(v10, sub_145094fa0(a1), v12, v6 - v2, a2, v11);
    return;
}

void sub_1451ad540(void *a1, struct s_1451ad540_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v10, v16, v18, v34, v68, v69, v86;
    struct s_1451ad540_33 *v3;
    uint64_t v4, v13, v15, v43, v45, v47, v49, v51, v58, v64, v65, v81, v82, v84, v85, v87, v88;
    struct s_1451ad540_34 *v6;
    struct s_1451ad540_36 *v7, *v12;
    struct s_1451ad540_37 *v8, *v17;
    bool v9;
    uint16_t v11, v14, v66, v67, v70, v71, v83, v89;
    struct s_1451ad540_39 *v19;
    uint8_t v20, v22, v24, v26, v31, v33, v36, v38, v40, v61, v62, v63, v76, v79, v80, v90;
    struct s_1451ad540_49 *v21;
    struct s_1451ad540_40 *v23, *v42;
    struct s_1451ad540_58 *v25;
    struct s_1451ad540_59 *v27;
    struct s_1451ad540_50 *v28;
    struct s_1451ad540_41 *v29, *v44, *v72;
    struct s_1451ad540_51 *v30;
    struct s_1451ad540_48 *v32;
    struct s_1451ad540_42 *v35;
    struct s_1451ad540_55 *v37;
    struct s_1451ad540_56 *v39;
    struct s_1451ad540_57 *v41;
    struct s_1451ad540_43 *v46, *v48;
    void *v50, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v74;
    struct s_1451ad540_44 *v60, *v78;
    struct s_1451ad540_46 *v73;
    struct s_1451ad540_47 *v75;
    struct s_1451ad540_54 *v77;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL) {
        a2 = *(ptr_u *)(a1 + 16);
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 80);
    sub_144eea330(a3, a4 << 7, 1);
    if (v3->f0x8_16 == 0) {
        return;
    }
    v4 = 0;
    v5 = a4;
    do {
        v6 = *(ptr_u *)(v3->f0x0_64 + (v4 << 3));
        if (v6 == NULL || ((v1 >> 8) & v6->f0x34_8) == 0) goto continue_b78;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_7c = 0xffffffff;
        v8 = (struct s_1451ad540_37 *)v7->f0x1298_64;
        v9 = v8 != NULL;
        if (v9 && (v8->f0x38_8 & 1) == 0) {
            v10 = v8->f0x3c_32;
            local_7c = v10;
        } else {
            v10 = 0xffffffff;
        }
        v11 = v6->f0x36_16;
        if (v11 == 0) goto continue_b78;
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_78 = (uint64_t)&v12->f0x1220_64;
        local_88 = (uint64_t)&v12->f0x12a8_64;
        local_90 = (uint64_t)&v12->f0x12c0_8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint16_u *)(v6->f0x20_64 + (v13 << 1));
            if (v10 != -1) {
                v16 = v10;
            } else {
                v16 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + (v15 << 3)) + 60);
            }
            if (v9) {
                v17 = v8;
            } else {
                v17 = *(ptr_u *)(a2->f0x10_64 + (v15 << 3));
            }
            v18 = v16 & v1;
            if (v18 < 256 || (uint8_t)v18 == 0 || v17 == NULL) goto continue_b77;
            if ((int8_t)v17->f0x39_8 > -1) goto continue_b77;
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v20 = v19->f0x8_8;
            if (v20 == 0) {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = v21->f0x8_8;
            } else {
                v22 = v20;
            }
            v23 = (struct s_1451ad540_40 *)v12->f0x12a8_64;
            v24 = *(uint8_t *)(v17->f0x0_64 + (uint64_t)v23->f0x12742_8 * 20 + 16);
            if (v24 == 255) {
                if (v22 == 0) {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = (struct s_1451ad540_40 *)v12->f0x12a8_64;
                    v22 = v25->f0x8_8;
                }
                if (v23->f0x12741_8 != 1) {
                    v26 = 255;
                } else {
                    if (v22 == 0) {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = (struct s_1451ad540_40 *)v12->f0x12a8_64;
                        v22 = v27->f0x8_8;
                    }
                    v26 = *(uint8_t *)(v17->f0x0_64 + (uint64_t)v23->f0x12740_8 * 20 + 16);
                }
            } else {
                v26 = v24;
            }
            if (v22 == 0) {
                sub_1455db994();
                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12->f0x12c0_8 = v26;
                if (v28->f0x8_8 != 0) {
                    v12->f0x12c1_8 = 1;
                    v29 = (struct s_1451ad540_41 *)v17->f0x0_64;
                } else {
                    sub_1455db994();
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12->f0x12c1_8 = 1;
                    v29 = (struct s_1451ad540_41 *)v17->f0x0_64;
                    if (v30->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                v12->f0x12c0_8 = v26;
                v12->f0x12c1_8 = 1;
                v29 = (struct s_1451ad540_41 *)v17->f0x0_64;
            }
            v31 = v12->f0x12c0_8;
            if (v31 == 255) {
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = v32->f0x8_8;
            } else {
                v34 = *(uint32_u *)(v29->f0xc68_64 + ((uint64_t)v31 << 2));
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = v35->f0x8_8;
                v33 = v36;
                if (v34 >= 0x1000000) {
                    if (v36 == 0) {
                        sub_1455db994();
                        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v38 = v37->f0x8_8;
                        v12->f0x1220_64 = (uint64_t)v17;
                        if (v38 != 0) {
                            v33 = v38;
                        } else {
                            sub_1455db994();
                            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v40 = v39->f0x8_8;
                            if (v40 != 0) {
                                v33 = v40;
                            } else {
                                sub_1455db994();
                                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v33 = v41->f0x8_8;
                            }
                        }
                    } else {
                        v12->f0x1220_64 = (uint64_t)v17;
                    }
                    v42 = (struct s_1451ad540_40 *)v12->f0x12a8_64;
                    v42->f0x12743_8 = 8;
                    v43 = 0;
                    for (;;) {
                        if (v33 == 0) {
                            sub_1455db994();
                            v42 = (struct s_1451ad540_40 *)v12->f0x12a8_64;
                            v44 = (struct s_1451ad540_41 *)v17->f0x0_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v44 = (struct s_1451ad540_41 *)v17->f0x0_64;
                        }
                        v45 = v12->f0x12c0_8;
                        v46 = (struct s_1451ad540_43 *)v42->f0x12328_64;
                        v47 = ((*(uint32_u *)(v44->f0xc68_64 + (v45 << 2)) >> 15) & 0x1ff) + v43;
                        v48 = *(ptr_u *)(v44->f0xc78_64 + (v47 << 3));
                        if (v46 != v48) {
                            if (v46 == NULL) {
                                v49 = 0x700001f0ff;
                            } else {
                                v50 = (void *)v46->f0x30_64;
                                local_70 = v5;
                                if (v50 == NULL) {
                                    v51 = 4113;
                                } else {
                                    v52 = (void *)v48->f0x30_64;
                                    if (v52 == NULL) {
                                        v51 = 4113;
                                    } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                                        v51 = 4113;
                                    } else if (v48->f0x50_8 != v46->f0x50_8) {
                                        v51 = 4113;
                                    } else {
                                        v51 = 0;
                                    }
                                }
                                v53 = (void *)v46->f0x38_64;
                                if (v53 == NULL) {
                                    v51 = v51 | 0x2022;
                                } else {
                                    v54 = (void *)v48->f0x38_64;
                                    if (v54 == NULL) {
                                        v51 = v51 | 0x2022;
                                    } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                                        v51 = v51 | 0x2022;
                                    } else if (v48->f0x51_8 != v46->f0x51_8) {
                                        v51 = v51 | 0x2022;
                                    }
                                }
                                v55 = (void *)v46->f0x40_64;
                                if (v55 == NULL) {
                                    v51 = v51 | 0x4044;
                                } else {
                                    v56 = (void *)v48->f0x40_64;
                                    if (v56 == NULL) {
                                        v51 = v51 | 0x4044;
                                    } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                                        v51 = v51 | 0x4044;
                                    } else if (v48->f0x52_8 != v46->f0x52_8) {
                                        v51 = v51 | 0x4044;
                                    }
                                }
                                v57 = (void *)v46->f0x48_64;
                                if (v57 == NULL) {
                                    v58 = v51 | 0x8088;
                                    v49 = v58 | 0x10000;
                                    v5 = v5;
                                } else {
                                    v59 = (void *)v48->f0x48_64;
                                    if (v59 == NULL) {
                                        v51 = v51 | 0x8088;
                                    } else if (*(uint64_u *)v57 != *(uint64_u *)v59) {
                                        v51 = v51 | 0x8088;
                                    } else if (v48->f0x53_8 != v46->f0x53_8) {
                                        v51 = v51 | 0x8088;
                                    }
                                    v49 = v51 | 0x10000;
                                    v5 = v5;
                                }
                            }
                            v42->f0x12328_64 = (uint64_t)v48;
                            v42->f0x12520_64 = v42->f0x12520_64 | v49;
                        }
                        v60 = (struct s_1451ad540_44 *)(v44->f0xc70_64 + v47 * 24);
                        v42->f0x12748_64 = (uint64_t)v60;
                        v61 = v60->f0xa_8;
                        if ((v61 & 0xf) != 0) {
                            if ((v61 & 1) != 0) {
                                v62 = *(uint8_t *)((void *)v60 + 6);
                                v63 = v42->f0x1236c_8;
                                if (v63 != v62) {
                                    v42->f0x1236c_8 = v62;
                                    v64 = v42->f0x12520_64;
                                    if (v42->f0x123ec_8 == v62) {
                                        v65 = v64 & 0xfffffffffff7ffff;
                                    } else {
                                        v65 = v64 | 0x80000;
                                    }
                                    v42->f0x12520_64 = v65;
                                }
                                v42->f0x12750_8 = v63;
                            }
                            if ((v61 & 2) != 0) {
                                v66 = v42->f0x1236e_16;
                                v67 = *(uint8_t *)((void *)v60 + 7) + ((uint64_t)((uint32_t)v61 & 0x40) << 2);
                                if (v66 != v67) {
                                    v42->f0x1236e_16 = v67;
                                    v42->f0x12520_64 = ((uint32_t)(v42->f0x123ee_16 != v67) << 20) | (v42->f0x12520_64 & 0xffffffffffefffff);
                                }
                                v42->f0x12752_16 = v66;
                            }
                            if ((v61 & 8) != 0) {
                                v68 = *(uint8_t *)((void *)v60 + 9);
                                v69 = v42->f0x12368_32;
                                if (v69 != v68) {
                                    v42->f0x12368_32 = v68;
                                    v42->f0x12520_64 = ((uint32_t)(v42->f0x123e8_32 != v68) << 25) | (v42->f0x12520_64 & 0xfffffffffdffffff);
                                }
                                v42->f0x12758_32 = v69;
                            }
                            if ((v61 & 4) != 0) {
                                v70 = v42->f0x12378_16;
                                v71 = *(uint8_t *)((void *)v60 + 8) + ((uint64_t)((uint32_t)v61 & 0xffffff80) << 1);
                                if (v70 != v71) {
                                    v42->f0x12378_16 = v71;
                                    v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
                                }
                                v42->f0x12754_16 = v70;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v45 = v12->f0x12c0_8;
                            v5 = v5;
                        }
                        v72 = (struct s_1451ad540_41 *)v17->f0x0_64;
                        v73 = (struct s_1451ad540_46 *)v72->f0x0_64;
                        v74 = (void *)(*(uint16_u *)(v73->f0x58_64 + ((((*(uint32_u *)(v72->f0xc68_64 + (v45 << 2)) >> 15) & 0x1ff) + v43) << 1)) + v73->f0x60_64);
                        sub_144da8bc0(v17, v42, v74);
                        sub_1451adfa0(*(uint64_u *)(v6->f0x8_64 + (v13 << 3)), v5, 0);
                        v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v76 = v75->f0x8_8;
                        if (v76 == 0) {
                            sub_1455db994();
                            v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v33 = v77->f0x8_8;
                        } else {
                            v33 = v76;
                        }
                        v42 = (struct s_1451ad540_40 *)v12->f0x12a8_64;
                        v78 = (struct s_1451ad540_44 *)v42->f0x12748_64;
                        if (v78 != NULL) {
                            v79 = v78->f0xa_8;
                            if ((v79 & 0xf) != 0) {
                                if ((v79 & 1) != 0) {
                                    v80 = v42->f0x12750_8;
                                    if (v42->f0x1236c_8 != v80) {
                                        v42->f0x1236c_8 = v80;
                                        v81 = v42->f0x12520_64;
                                        if (v42->f0x123ec_8 == v80) {
                                            v82 = v81 & 0xfffffffffff7ffff;
                                        } else {
                                            v82 = v81 | 0x80000;
                                        }
                                        v42->f0x12520_64 = v82;
                                    }
                                }
                                if ((v79 & 2) != 0) {
                                    v83 = v42->f0x12752_16;
                                    if (v42->f0x1236e_16 != v83) {
                                        v42->f0x1236e_16 = v83;
                                        v84 = v42->f0x12520_64;
                                        if (v42->f0x123ee_16 == v83) {
                                            v85 = v84 & 0xffffffffffefffff;
                                        } else {
                                            v85 = v84 | 0x100000;
                                        }
                                        v42->f0x12520_64 = v85;
                                    }
                                }
                                if ((v79 & 8) != 0) {
                                    v86 = v42->f0x12758_32;
                                    if (v42->f0x12368_32 != v86) {
                                        v42->f0x12368_32 = v86;
                                        v87 = v42->f0x12520_64;
                                        if (v42->f0x123e8_32 == v86) {
                                            v88 = v87 & 0xfffffffffdffffff;
                                        } else {
                                            v88 = v87 | 0x2000000;
                                        }
                                        v42->f0x12520_64 = v88;
                                    }
                                }
                                if ((v79 & 4) != 0) {
                                    v89 = v42->f0x12754_16;
                                    if (v42->f0x12378_16 != v89) {
                                        v42->f0x12378_16 = v89;
                                        v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
                                    }
                                }
                            }
                        }
                        v43 = v43 + 1;
                        v42->f0x12748_64 = 0;
                        if (v34 >> 24 == (uint32_t)v43) break;
                    }
                }
            }
            if (v33 == 0) {
                sub_1455db994();
                v90 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(v12->f0x12a8_64 + 0x12743) = 0;
                if (v90 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)(v12->f0x12a8_64 + 0x12743) = 0;
            }
            v12->f0x1220_64 = 0;
            v14 = v6->f0x36_16;
        continue_b77:
            v13 = v13 + 1;
        } while (v13 < v14);
    continue_b78:
        v4 = v4 + 1;
    } while (v4 < v3->f0x8_16);
    return;
}
