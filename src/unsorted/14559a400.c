#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559a400.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14002dab0.h"
#include "unsorted/140076200.h"
#include "unsorted/14011f640.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409e1c40.h"

struct s_14559a400_0 *sub_14559a400(struct s_14559a400_0 *a1, struct class_1466228f0 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v7, v11, v23, v52;
    uint16_t v2;
    struct s_14559a400_33 *v4, *v25, *v26, *v28, *v33, *v46;
    void *v6, *v27, *v29, *v30, *v45;
    uint32_t v8, v9, v12, v15, v16, v31, v34, v37, v38, v49, v50, v53, v55, v57;
    bool v10, v13, v18, v22, v32, v35, v40, v44, v51, v54, v59, v63;
    int64_t v14, v17, v19, v20, v21, v36, v39, v41, v42, v43, v56, v58, v60, v61, v62;
    uint8_t v24, v47;
    struct s_14559a400_34 *v48;
    uint64_t local_48;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 + 1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = (void *)v4 + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                continue_b21:
                    if ((v8 & 0x1ff0000) == 0) {
                        v9 = *(uint32_u *)&g_14aad4568;
                        v10 = v8 == v9;
                        *(uint32_u *)&g_14aad4568 = v10 ? v8 + 1 : v9;
                        if (v10) break;
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    } else {
                        v11 = v8;
                        v12 = *(uint32_u *)&g_14aad4568;
                        v13 = v8 == v12;
                        *(uint32_u *)&g_14aad4568 = v13 ? v8 + 256 : v12;
                        if (v8 != v12) {
                            v8 = v13 ? v11 : (uint64_t)v12;
                            continue;
                        }
                        v14 = *(uint64_u *)&g_14aad4570;
                        v15 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                        v16 = v15;
                        while (v16 != 0) {
                            if (v14 < 4294967296) {
                                pause();
                                v14 = *(uint64_u *)&g_14aad4570;
                            } else {
                                v17 = *(uint64_u *)&g_14aad4570;
                                v18 = v14 == v17;
                                *(uint64_u *)&g_14aad4570 = v18 ? v14 + -4294967296 : v17;
                                v19 = v18 ? v14 : v17;
                                if (v14 == v19) {
                                    v8 = v11;
                                    goto continue_b21;
                                }
                                v14 = v19;
                            }
                            v16 = v16 - 1;
                        }
                        v20 = *(uint64_u *)&g_14aad4570;
                        do {
                            local_48 = v20;
                            for (; v20 <= 4294967295; v20 = local_48) {
                                if ((uint8_t)sub_140006180(&g_14aad4570, 1, &local_48) != 0) {
                                    v8 = v11;
                                    goto continue_b21;
                                }
                            }
                            v21 = *(uint64_u *)&g_14aad4570;
                            v22 = v20 == v21;
                            *(uint64_u *)&g_14aad4570 = v22 ? v20 + -4294967296 : v21;
                            v20 = v22 ? v20 : v21;
                        } while (local_48 != (uint64_t)v20);
                        v8 = v11;
                    }
                }
            }
        }
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v23 != 0) {
        v24 = 0;
    } else {
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v25->f0x1370_16 != 0) {
            v26 = v25;
        } else {
            v27 = *(ptr_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v28->f0x1440_8 = 1;
                v26 = (struct s_14559a400_33 *)sub_1400063f0();
                v28->f0x1438_64 = (uint64_t)v26;
                v29 = (void *)v28 + 5176;
            } else {
                v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v26 = *(ptr_u *)v29;
            }
            if (v26 != v27) {
                v30 = *(ptr_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v26 = (struct s_14559a400_33 *)sub_1400063f0();
                    *(ptr_u *)v29 = v26;
                }
                if (v26 != v30) {
                    v26 = (struct s_14559a400_33 *)(uint64_t)*(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b38:
                        if (((uint32_t)(uint64_t)v26 & 0x1ff0000) == 0) {
                            v31 = *(uint32_u *)&g_14a95deb8;
                            v32 = (uint32_t)(uint64_t)v26 == v31;
                            *(uint32_u *)&g_14a95deb8 = v32 ? (uint32_t)(uint64_t)v26 + 1 : v31;
                            v26 = (struct s_14559a400_33 *)(v32 ? (uint64_t)(uint32_t)(uint64_t)v26 : (uint64_t)v31);
                            if (v32) break;
                        } else {
                            v33 = (struct s_14559a400_33 *)(uint64_t)(uint32_t)(uint64_t)v26;
                            v34 = *(uint32_u *)&g_14a95deb8;
                            v35 = (uint32_t)(uint64_t)v26 == v34;
                            *(uint32_u *)&g_14a95deb8 = v35 ? (uint32_t)(uint64_t)v26 + 256 : v34;
                            if ((uint32_t)(uint64_t)v26 != v34) {
                                v26 = (struct s_14559a400_33 *)(v35 ? (uint64_t)v33 : (uint64_t)v34);
                                continue;
                            }
                            v36 = *(uint64_u *)&g_14a95dec0;
                            v37 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v38 = v37;
                            while (v38 != 0) {
                                if (v36 < 4294967296) {
                                    pause();
                                    v36 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v39 = *(uint64_u *)&g_14a95dec0;
                                    v40 = v36 == v39;
                                    *(uint64_u *)&g_14a95dec0 = v40 ? v36 + -4294967296 : v39;
                                    v41 = v40 ? v36 : v39;
                                    if (v36 == v41) {
                                        v26 = v33;
                                        goto continue_b38;
                                    }
                                    v36 = v41;
                                }
                                v38 = v38 - 1;
                            }
                            v42 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_48 = v42;
                                for (; v42 <= 4294967295; v42 = local_48) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_48) != 0) {
                                        v26 = v33;
                                        goto continue_b38;
                                    }
                                }
                                v43 = *(uint64_u *)&g_14a95dec0;
                                v44 = v42 == v43;
                                *(uint64_u *)&g_14a95dec0 = v44 ? v42 + -4294967296 : v43;
                                v42 = v44 ? v42 : v43;
                            } while (local_48 != (uint64_t)v42);
                            v26 = v33;
                        }
                    }
                }
            }
        }
        v25->f0x1370_16 = v25->f0x1370_16 + 2;
        *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
        v24 = 1;
    }
    a1->f0x10_8 = v24;
    v45 = (void *)*(uint64_t __seg_gs *)0x58;
    v46 = *(ptr_u *)v45;
    if (v46->f0x13a2_16 != 0) {
        v47 = 0;
    } else {
        v47 = v46->f0x13a4_16 == 0;
    }
    if (v47 != 0) {
        return a1;
    }
    v48 = *(ptr_u *)(a1->f0x0_64 + 0x141a8);
    v49 = v48->f0x48_32;
    for (;;) {
    continue_b60:
        if ((v49 & 0x1ff0000) == 0) {
            v50 = v48->f0x48_32;
            v51 = v49 == v50;
            v48->f0x48_32 = v51 ? v49 + 1 : v50;
            if (v49 == v50) break;
            v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
        } else {
            v52 = v49;
            v53 = v48->f0x48_32;
            v54 = v49 == v53;
            v48->f0x48_32 = v54 ? v49 + 256 : v53;
            if (v49 != v53) {
                v49 = v54 ? v52 : (uint64_t)v53;
                continue;
            }
            v55 = ((uint32_t)v48->f0x50_64 >> 7) & 0xffffff;
            v56 = v48->f0x50_64;
            v57 = v55;
            while (v57 != 0) {
                if (v56 < 4294967296) {
                    pause();
                    v56 = v48->f0x50_64;
                } else {
                    v58 = v48->f0x50_64;
                    v59 = v56 == v58;
                    v48->f0x50_64 = v59 ? v56 + -4294967296 : v58;
                    v60 = v59 ? v56 : v58;
                    if (v56 == v60) {
                        v49 = v52;
                        goto continue_b60;
                    }
                    v56 = v60;
                }
                v57 = v57 - 1;
            }
            v61 = v48->f0x50_64;
            do {
                local_48 = v61;
                for (; v61 <= 4294967295; v61 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v48 + 80, 1, &local_48) != 0) {
                        v49 = v52;
                        goto continue_b60;
                    }
                }
                v62 = v48->f0x50_64;
                v63 = v61 == v62;
                v48->f0x50_64 = v63 ? v61 + -4294967296 : v62;
                v61 = v63 ? v61 : v62;
            } while (local_48 != (uint64_t)v61);
            v49 = v52;
        }
    }
    return a1;
}
