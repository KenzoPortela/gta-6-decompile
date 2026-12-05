#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145580de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1455db8cc.h"

void sub_145580de0(struct s_145580de0_0 *a1)
{
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v38, v42, v46, v49, v52, v55, v59, v64, v67,
        v75, v77, v78, v79, v86;
    struct s_145580de0_34 *v2, *v83, *v101;
    struct s_145580de0_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v35, v37, v45, v47, v50, v51, v53, v54, v56,
        v58, v60, v62, v63, v65, v68, v69, v70, v71, v72, v73, v74, v76, v84, v87, v89, v92, v95, v96,
        v97, v98, v99;
    struct s_145580de0_43 *v7;
    struct s_145580de0_36 *v8, *v39;
    struct s_145580de0_44 *v9;
    struct s_145580de0_45 *v10;
    struct s_145580de0_37 *v11, *v43;
    struct s_145580de0_46 *v12;
    void *v15, *v48, *v81, *v90, *v93;
    struct s_145580de0_49 *v18;
    struct s_145580de0_50 *v20;
    struct s_145580de0_51 *v25;
    struct s_145580de0_52 *v28;
    struct s_145580de0_35 *v34;
    struct s_145580de0_53 *v36;
    struct s_145580de0_58 *v40;
    struct s_145580de0_54 *v41;
    struct s_145580de0_55 *v44;
    struct s_145580de0_41 *v57;
    struct s_145580de0_59 *v61;
    struct s_145580de0_60 *v66;
    uint32_t v80, v88, v91, v100;
    struct s_145580de0_56 *v82;
    struct s_145580de0_57 *v85;
    struct s_145580de0_61 *v94;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 968;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145580de0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145580de0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145580de0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145580de0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 8;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    if (v27 != 0) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 8;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            *(uint32_u *)(g_148fcaeb8 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fcaebc + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fcaec0 + v3) = a1->f0x8_32;
            if (v3 == 0x2bb4) {
                return;
            }
            v3 = v3 + 2044;
        }
    }
    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v35 = v34->f0x8_8;
    if (v35 == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v36->f0x8_8;
    } else {
        v37 = v35;
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v39 = *(ptr_u *)v38;
    if (v39 != NULL) {
        if (v37 == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = *(ptr_u *)v38;
            v37 = v40->f0x8_8;
        }
        v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
    }
    if (v37 == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v41->f0x8_8;
    }
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v43 = *(ptr_u *)v42;
    if (v43 != NULL) {
        if (v37 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = *(ptr_u *)v42;
            v37 = v44->f0x8_8;
        }
        v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
    }
    if (v37 == 0) {
        sub_1455db994();
    }
    v45 = *(uint8_t *)v1;
    if (v45 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v46 = (uint64_t)&g_148fcf8c4;
        v47 = v45;
    } else {
        v48 = (void *)*(uint64_t __seg_gs *)0x58;
        v49 = *(uint64_u *)v48 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v48 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = *(uint8_t *)v49;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v51 = *(uint8_t *)v1;
                v52 = ((uint64_t)(v50 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 8;
                v53 = v50;
                v54 = v51;
                v55 = ((uint64_t)(v54 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
                v56 = *(uint8_t *)v1;
                v46 = ((uint64_t)(v53 + (uint32_t)v56) << 2) + (uint64_t)&g_148fcf8b0;
                v47 = v56;
            } else {
                sub_1455db994();
                v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v58 = *(uint8_t *)v1;
                v59 = ((uint64_t)(v50 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
                if (v57->f0x8_8 == 0) {
                    sub_1455db994();
                    v60 = *(uint8_t *)v49;
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v61->f0x8_8 != 0) {
                        v62 = v60;
                        v63 = *(uint8_t *)v1;
                        v64 = ((uint64_t)(v63 + (uint32_t)v62) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v64 = *(uint8_t *)v64 | 8;
                        v65 = *(uint8_t *)v1;
                        v46 = ((uint64_t)(v62 + (uint32_t)v65) << 2) + (uint64_t)&g_148fcf8b0;
                        v47 = v65;
                    } else {
                        sub_1455db994();
                        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v67 = ((uint64_t)(v60 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v67 = *(uint32_u *)v67 | 8;
                        if (v66->f0x8_8 == 0) {
                            sub_1455db994();
                            v68 = *(uint8_t *)v49;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v69 = *(uint8_t *)v1;
                                v46 = ((uint64_t)(v68 + (uint32_t)v69) << 2) + (uint64_t)&g_148fcf8b0;
                                v47 = v69;
                            } else {
                                sub_1455db994();
                                v70 = *(uint8_t *)v1;
                                v46 = ((uint64_t)(v68 + (uint32_t)v70) << 2) + (uint64_t)&g_148fcf8b0;
                                v47 = v70;
                            }
                        } else {
                            v71 = *(uint8_t *)v49;
                            v72 = *(uint8_t *)v1;
                            v46 = ((uint64_t)(v71 + (uint32_t)v72) << 2) + (uint64_t)&g_148fcf8b0;
                            v47 = v72;
                        }
                    }
                } else {
                    v73 = *(uint8_t *)v49;
                    v74 = v58;
                    v75 = ((uint64_t)(v74 + (uint32_t)v73) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v75 = *(uint8_t *)v75 | 8;
                    v76 = *(uint8_t *)v1;
                    v46 = ((uint64_t)(v73 + (uint32_t)v76) << 2) + (uint64_t)&g_148fcf8b0;
                    v47 = v76;
                }
            }
        } else {
            v77 = (uint64_t)(v45 + (uint32_t)*(uint8_t *)v49) << 2;
            v78 = v77 + (uint64_t)g_148fcf880;
            *(uint32_u *)v78 = *(uint32_u *)v78 | 8;
            v79 = v77 + (uint64_t)g_148fcf898;
            *(uint8_t *)v79 = *(uint8_t *)v79 | 8;
            v46 = v77 + (uint64_t)&g_148fcf8b0;
            v47 = v45;
        }
    }
    *(uint8_t *)v46 = *(uint8_t *)v46 | 8;
    v80 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v81 = (void *)*(uint64_t __seg_gs *)0x58;
        v82 = *(ptr_u *)(v81 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v83 = *(ptr_u *)v81;
        v84 = v83->f0x1294_8;
        if (v82->f0x8_8 == 0) {
            sub_1455db994();
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = *(uint8_t *)v1;
            v87 = v85->f0x8_8;
            *(uint32_u *)(g_148fcb280 + (v84 + v86) * 2044) = v80;
            v88 = a1->f0x4_32;
            if (v87 != 0) {
                v89 = v83->f0x1294_8;
                v90 = (void *)v83 + 4756;
                *(uint32_u *)(g_148fcb284 + ((uint8_t)v86 + (uint64_t)v89) * 2044) = v88;
                v91 = a1->f0x8_32;
                v92 = *(uint8_t *)v90;
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v92) * 2044) = v91;
                return;
            }
            sub_1455db994();
            v93 = (void *)*(uint64_t __seg_gs *)0x58;
            v94 = *(ptr_u *)(v93 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v95 = v83->f0x1294_8;
            if (v94->f0x8_8 != 0) {
                v96 = v95;
                v97 = *(uint8_t *)v1;
                v90 = (void *)v83 + 4756;
                *(uint32_u *)(g_148fcb284 + (v97 + (uint64_t)v96) * 2044) = v88;
                v91 = a1->f0x8_32;
                v92 = *(uint8_t *)v90;
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v92) * 2044) = v91;
                return;
            }
            sub_1455db994();
            v98 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fcb284 + (*(uint8_t *)v1 + (uint64_t)v95) * 2044) = v88;
            v91 = a1->f0x8_32;
            if (v98 != 0) {
                v90 = (void *)v83 + 4756;
                v92 = *(uint8_t *)v90;
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v92) * 2044) = v91;
                return;
            }
            sub_1455db994();
            v92 = v83->f0x1294_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v92) * 2044) = v91;
                return;
            }
            sub_1455db994();
            *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v92) * 2044) = v91;
            return;
        }
        v99 = v84;
        v47 = *(uint8_t *)v1;
        v90 = (void *)v83 + 4756;
        *(uint32_u *)(g_148fcb280 + (v47 + (uint64_t)v99) * 2044) = v80;
        v100 = a1->f0x4_32;
    } else {
        v101 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v99 = v101->f0x1294_8;
        v90 = (void *)v101 + 4756;
        *(uint32_u *)(g_148fcb280 + (v47 + (uint64_t)v99) * 2044) = v80;
        v100 = a1->f0x4_32;
    }
    *(uint32_u *)(g_148fcb284 + (v47 + (uint64_t)v99) * 2044) = v100;
    v91 = a1->f0x8_32;
    v92 = *(uint8_t *)v90;
    *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v92) * 2044) = v91;
    return;
}
