#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144441fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402357a0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140735f40.h"
#include "unsorted/14524e470.h"
#include "unsorted/1455db8cc.h"

int32_t sub_144441fb0(struct s_144441fb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v9, v16, v18, v20, v22, v29, v32, v37, v41, v45, v47, v49, v51, v54, v58, v60, v61,
        v62, v64, v66;
    uint32_t v2, v6, v34;
    struct s_144441fb0_34 *v3, *v31;
    uint16_t v5, v10, v30, v33, v38, v56, v63;
    struct s_144441fb0_35 *v7, *v35, *v52;
    void *v8, *v13, *v15, *v19, *v21, *v36, *v42, *v44, *v48, *v50, *v55;
    struct s_144441fb0_36 *v11;
    uint8_t v12, v14, v24, v26, v27, v40, v43;
    struct s_144441fb0_37 *v17;
    struct s_144441fb0_38 *v23;
    struct s_144441fb0_41 *v25;
    bool v28;
    struct s_144441fb0_42 *v39;
    struct s_144441fb0_43 *v46;
    struct s_144441fb0_44 *v53;
    struct s_144441fb0_46 *v57;
    struct s_144441fb0_33 *v59, *v65;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_144441fb0_34 *)a1->f0x80_64;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v6 = *(uint16_u *)v4;
        }
        *(uint16_u *)v4 = v6 + 1;
        v7 = (struct s_144441fb0_35 *)v3->f0x38_64;
        if (v7 == NULL) {
            v2 = 0xffffffff;
        } else {
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint64_u *)v8 + 4842;
            v10 = *(uint16_u *)v9;
            v11 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (v10 != 0) {
                rbp = v7->f0xa8_64;
                if (v12 == 0) {
                    v13 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_70 = (uint64_t)v7;
                    v14 = 0;
                    v15 = (void *)(*(uint64_u *)v13 + 4848);
                    v16 = 0;
                    for (;;) {
                        if (v14 == 0) {
                            sub_1455db994();
                            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v14 = v17->f0x8_8;
                        }
                        if (*(uint64_u *)v15 == rbp) break;
                        v18 = *(uint16_u *)v9;
                        v16 = v16 + 1;
                        if (v16 >= v18) {
                            v7 = (struct s_144441fb0_35 *)local_70;
                            goto L_b17;
                        }
                        v15 = v15 + 16;
                    }
                } else {
                    v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v16 = 0;
                    while (*(uint64_u *)v19 != rbp) {
                        v16 = v16 + 1;
                        if (v10 == v16) {
                            *(uint16_u *)v9 = v10 + 1;
                            v18 = v10;
                            goto L_b19;
                        }
                        v19 = v19 + 16;
                    }
                }
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                v2 = (uint16_t)v16;
                goto L_b21;
            }
            v18 = 0;
            v14 = v12;
        L_b17:
            *(uint16_u *)v9 = v18 + 1;
            if (v14 == 0) {
                sub_1455db994();
            }
        L_b19:
            v21 = (void *)v7->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(v21 + 8);
            v2 = (uint16_t)v18;
        }
    }
L_b21:
    v23 = (struct s_144441fb0_38 *)a1->f0xa8_64;
    if ((v23->f0x53_8 & 8) == 0 || *(uint64_u *)(a1->f0x80_64 + 32) == *(uint64_u *)(*(uint64_u *)(v23->f0x0_64 + 128) + 32)) {
        v24 = a1->f0xcf_8;
        v25 = (struct s_144441fb0_41 *)a1->f0x88_64;
        if (v25 == NULL) {
            v26 = v24;
            v27 = 4;
        } else {
            v26 = v25->f0xcf_8;
            if ((v26 & 2) != 0) goto L_b30;
            v28 = (a1->f0xb0_64 & 0xffff00000000) != 0xfffe00000000;
            if ((v24 & 4) != 0) goto L_b30;
            v27 = v28;
        }
        if ((v26 & v27) == 0) {
            v29 = 0;
            goto L_b32;
        }
    L_b30:
        v29 = (rbp & 0xffffffffffffff00) | 1;
        sub_14524e470(a1, (uint8_t)a3, 1);
        if ((uint8_t)a2 != 0) {
            sub_1401e4020(a1);
        }
    L_b32:
        v30 = *(uint16_u *)v1;
        v31 = (struct s_144441fb0_34 *)a1->f0x80_64;
        *(uint32_u *)local_60 = 0xffffffff;
        *(uint8_t *)&local_60[4] = 1;
        if (v30 == 0) {
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v33 = *(uint16_u *)v32;
            if (v33 != 0) {
                v34 = v33;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v34 = *(uint16_u *)v32;
            }
            *(uint16_u *)v32 = v34 + 1;
            v35 = (struct s_144441fb0_35 *)v31->f0x38_64;
            if (v35 != NULL) {
                v36 = (void *)*(uint64_t __seg_gs *)0x58;
                local_70 = (uint64_t)v31;
                v37 = *(uint64_u *)v36 + 4842;
                v38 = *(uint16_u *)v37;
                v39 = *(ptr_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = v39->f0x8_8;
                if (v38 != 0) {
                    local_68 = v1;
                    v41 = v35->f0xa8_64;
                    local_74 = v2;
                    if (v40 == 0) {
                        v42 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_60[24] = v35;
                        v43 = 0;
                        v44 = (void *)(*(uint64_u *)v42 + 4848);
                        v45 = 0;
                        for (;;) {
                            if (v43 == 0) {
                                sub_1455db994();
                                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v43 = v46->f0x8_8;
                            }
                            if (*(uint64_u *)v44 == v41) break;
                            v47 = *(uint16_u *)v37;
                            v45 = v45 + 1;
                            if (v45 >= v47) {
                                v35 = *(ptr_u *)&local_60[24];
                                v1 = local_68;
                                v2 = local_74;
                                goto L_b49;
                            }
                            v44 = v44 + 16;
                        }
                    } else {
                        v48 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v45 = 0;
                        while (*(uint64_u *)v48 != v41) {
                            v45 = v45 + 1;
                            if (v38 == v45) {
                                v2 = local_74;
                                v1 = local_68;
                                *(uint32_u *)local_60 = v38;
                                *(uint16_u *)v37 = v38 + 1;
                                v47 = v38;
                                goto L_b51;
                            }
                            v48 = v48 + 16;
                        }
                    }
                    v1 = local_68;
                    *(uint32_u *)local_60 = (uint16_t)v45;
                    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v45 << 4) + 4856;
                    *(uint16_u *)v49 = *(uint16_u *)v49 + 1;
                    v2 = local_74;
                    goto L_b53;
                }
                v47 = 0;
                v43 = v40;
            L_b49:
                *(uint16_u *)v37 = v47 + 1;
                *(uint32_u *)local_60 = (uint16_t)v47;
                if (v43 == 0) {
                    sub_1455db994();
                }
            L_b51:
                v50 = (void *)v35->f0xa8_64;
                v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v47 << 4);
                *(ptr_u *)(v51 + 4848) = v50;
                *(uint16_u *)(v51 + 4856) = 1;
                sub_1400716e0(v50 + 8);
            L_b53:
                v31 = (struct s_144441fb0_34 *)local_70;
            }
        }
        *(ptr_u *)&local_60[8] = v31;
        v52 = (struct s_144441fb0_35 *)v31->f0x38_64;
        *(ptr_u *)&local_60[16] = v52;
        if (v52 != NULL) {
            v53 = (struct s_144441fb0_44 *)v52->f0x90_64;
            for (; v53 != NULL; v29 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 | (uint8_t)sub_144441fb0(v53, a2, a3)), v53 = v53->f0x98_64) {
            }
        }
        sub_140735f40(local_60);
        a1->f0xcf_8 = a1->f0xcf_8 & 0xf8;
    } else {
        v29 = 0;
    }
    if (*(uint16_u *)v1 != 0) {
        return (v29 & 0xffffffffffffff00) | ((uint8_t)v29 & 1);
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v55 = (void *)(v54 + 4856);
        v56 = *(uint16_u *)v55;
        *(uint16_u *)v55 = v56 - 1;
        if (v56 == 1) {
            v57 = *(ptr_u *)(v54 + 4848);
            v58 = v57->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v59 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v59->f0x1440_8 = 1;
                v60 = sub_1400063f0();
                v59->f0x1438_64 = v60;
            } else {
                v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v60 != v58) {
                sub_1402c59f0((void *)v57 + 8);
            }
            v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v61 = *(uint16_u *)v61 - 1;
        }
    }
    v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v63 = *(uint16_u *)v62;
    *(uint16_u *)v62 = v63 - 1;
    if (v63 != 1) {
        return (v29 & 0xffffffffffffff00) | ((uint8_t)v29 & 1);
    }
    v64 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v65->f0x1440_8 = 1;
        v66 = sub_1400063f0();
        v65->f0x1438_64 = v66;
    } else {
        v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v66 != v64) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return (v29 & 0xffffffffffffff00) | ((uint8_t)v29 & 1);
}
