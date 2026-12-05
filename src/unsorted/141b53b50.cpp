#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b53b50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140074070.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140323c90.h"
#include "unsorted/1403c8350.h"
#include "unsorted/140531240.h"
#include "unsorted/140543a00.h"
#include "unsorted/140544050.h"
#include "unsorted/140545db0.h"
#include "unsorted/140b06e80.h"
#include "unsorted/140d63820.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1410929b0.h"
#include "unsorted/141137480.h"
#include "unsorted/1412ea570.h"
#include "unsorted/1412eb360.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14132ff90.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/14182ceb0.h"
#include "unsorted/1418bc7d0.h"
#include "unsorted/141972850.h"
#include "unsorted/141aeec30.h"
#include "unsorted/141aeedc0.h"
#include "unsorted/142f791f0.h"
#include "unsorted/1432edf20.h"
#include "unsorted/1440b7020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1570.h"
#include "unsorted/14546d520.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456c8380.h"
#include "unsorted/1457c27c0.h"
#include "unsorted/145d24e00.h"
#include "unsorted/145ed1130.h"
#include "unsorted/1403b4de0.h"

void class_1463b57f0::vf132()
{
    struct class_1463b57f0 *self = this;
    struct s_141b53b50_33 *v1, *v2, *v66, *v87;
    struct s_141b53b50_34 *v3, *v65;
    uint8_t v4, v38, v39, v41, v45;
    bool v5;
    uint32_t v6, v7, v17, v20, v21, v32, v35, v43, v44, v59, v64, v71, v73, v76, v77, v84, v86;
    struct s_141b53b50_35 *v8;
    struct s_141b53b50_36 *v9;
    struct s_141138570_0 *v10;
    struct s_141b53b50_37 *v11;
    uint64_t v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v29, v30, v33, v37, v40, v42, v46,
        v47, v48, v53, v54, v61, v62, v69, v74, v81, v82, v83, v88, v89;
    struct s_1456c8380_0 *v18;
    uint128_t v19;
    void *v28, *v31, *v34, *v49, *v78, *v79;
    struct s_1432edf20_1 *v36;
    struct s_141b53b50_43 *v50;
    struct s_141b53b50_44 *v51, *v52;
    struct s_141b53b50_45 *v55;
    struct s_141b53b50_42 *v56, *v60;
    struct s_141b53b50_41 *v57, *v58;
    struct s_141b53b50_46 *v63;
    struct s_14132ff90_0 *v67;
    struct s_141b53b50_47 *v68;
    struct s_141b53b50_50 *v70;
    struct s_141b53b50_51 *v72;
    struct s_141b53b50_53 *v75;
    struct s_141b53b50_54 *v80;
    struct s_1413141a0_2 *v85;
    uint8_t local_268[8];
    uint32_t local_25c;
    uint8_t local_258[8];
    uint8_t local_24c[12];
    uint32_t local_23c;
    uint8_t local_238[20];
    uint8_t local_218[40];
    uint8_t local_1f0[160];
    uint8_t local_150[224];

    v1 = (struct s_141b53b50_33 *)self->f0x28_64;
    v2 = (struct s_141b53b50_33 *)sub_14134d000(self);
    v3 = (struct s_141b53b50_34 *)self->f0x2238_64;
    if (((v3 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v4 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    v5 = v2 == NULL;
    if (v5) {
        v6 = v4;
    } else if (v2->f0x30_8 != 2) {
        v6 = v4;
    } else if ((uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(v3)), 0) != 2) {
        v6 = v4;
    } else {
        v7 = (uint8_t)sub_140d63820(v2) != 0 ? (uint32_t)((uint64_t)v4 + 4) : (uint32_t)v4;
        v8 = (struct s_141b53b50_35 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), 0);
        if (v8 == NULL || v8->f0x30_8 != 4) {
            v8 = NULL;
        } else {
            v9 = (struct s_141b53b50_36 *)sub_144eaa5a0(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_141138570_0 *)v9->f0x28_64;
                if (v10 != NULL) goto L_b15;
            }
        }
        v11 = (struct s_141b53b50_37 *)sub_14182ceb0(((struct s_1400016d0_33 *)(self->f0x28_64)), ((struct s_14006a130_0 *)(self->f0x80_64)));
        if (v11 == NULL) {
            v10 = NULL;
        } else if ((uint8_t)VCALL(v11, 0)(v11, 0x4dd307d3)   == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_141138570_0 *)v11->f0x78_64;
            *(uint128_u *)(((char *)((void *)self)) + 0x28c8) = *(uint128_u *)(((char *)((void *)v11)) + 32);
        }
    L_b15:
        if (v10 == NULL) {
            v10 = (struct s_141138570_0 *)self->f0x29e8_64;
        }
        if (v10 == NULL) {
            v6 = v7;
        } else {
            sub_1450e1570(((struct s_1410105f0_0 *)(local_218)), v10, v1);
            v12 = sub_141092ec0(((struct s_1403504e0_0 *)(local_218)));
            *(uint32_u *)&local_150[212] = 0;
            *(uint64_u *)&local_24c[4] = v12;
            v13 = *(uint64_u *)&local_150[216];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)&local_150[208] = 0;
            *(uint64_u *)&local_150[216] = 0;
            *(uint32_u *)&local_150[180] = 0;
            v14 = *(uint64_u *)&local_150[184];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            if (*(uint64_u *)&local_24c[4] == 0) {
                v6 = v7;
            } else {
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_218)), 0);
                *(uint32_u *)&local_218[16] = 0;
                *(ptr_u *)&local_218[32] = local_1f0;
                *(uint64_u *)&local_218[24] = 6;
                *(ptr_u *)&local_1f0[152] = local_150;
                *(uint64_u *)&local_1f0[144] = 6;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v16 = *(uint64_u *)v15;
                if (v16 == 0) {
                    *(uint64_u *)&local_150[144] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = *(uint64_u *)v15;
                }
                if (v16 == 0) {
                    *(uint32_u *)&local_150[152] = 0;
                }
                *(uint32_u *)&local_150[156] = 3;
                *(uint16_u *)&local_150[160] = 0;
                *(uint8_t *)&local_150[162] = 0;
                if (self->f0x29d0_64 != 0 && self->f0x29d8_64 != 0) {
                    v17 = *(uint32_u *)&local_1f0[148];
                    v18 = ((struct s_14020bbd0_32 *)(*(ptr_u *)&local_1f0[152]));
                    v19 = *(uint128_u *)&self->f0x29d0_64;
                    *(ptr_u *)local_268 = v18;
                    *(uint128_t *)local_238 = v19;
                    *(uint32_u *)&local_238[16] = 0;
                    if ((uint8_t)sub_140545db0(v17, v18, ((struct s_1401eb240_34 *)(local_238))) == 0) {
                        if (v17 == *(uint32_u *)&local_1f0[144]) {
                            v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                            *(ptr_u *)local_258 = local_150;
                            local_25c = v20;
                            if (v20 < 7) {
                                v21 = v17;
                            } else {
                                v22 = local_25c;
                                v23 = sub_144d9c140(8, (v22 << 3) + (v22 << 4));
                                v21 = *(uint32_u *)&local_1f0[148];
                                v24 = *(uint64_u *)&local_1f0[152];
                                *(uint64_u *)local_258 = v23;
                                *(uint64_u *)local_268 = v24;
                            }
                            if (v21 != 0) {
                                *(uint64_u *)local_268 = *(uint64_u *)local_268 + 16;
                                v25 = v21;
                                v26 = 0;
                                do {
                                    v27 = *(uint64_u *)local_258 + v26;
                                    if (v27 != 0) {
                                        v28 = *(ptr_u *)local_258;
                                        v29 = *(uint64_u *)local_268 + v26;
                                        *(uint128_u *)v27 = *(uint128_u *)(v29 - 16);
                                        *(uint32_u *)(((char *)(v28)) + v26 + 16) = *(uint32_u *)v29;
                                    }
                                    v26 = v26 + 24;
                                } while ((v25 << 3) + (v25 << 4) != v26);
                                *(uint64_u *)local_268 = *(uint64_u *)&local_1f0[152];
                            }
                            v30 = *(uint64_u *)local_268;
                            if (((v30 == 0) | ((uint64_t)local_150 == v30)) == 0) {
                                sub_144d9c130(*(uint64_u *)local_268);
                            }
                            v31 = *(ptr_u *)local_258;
                            v32 = local_25c;
                            *(ptr_u *)&local_1f0[152] = v31;
                            *(uint32_u *)&local_1f0[144] = v32;
                            v33 = *(uint32_u *)&local_1f0[148];
                        } else {
                            v33 = v17;
                            v31 = *(ptr_u *)local_268;
                        }
                        *(uint32_u *)&local_1f0[148] = v33 + 1;
                        if (v31 != NULL) {
                            v34 = ((char *)(v31)) + (uint64_t)(uint32_t)v33 * 24;
                            *(uint128_u *)v34 = *(uint128_t *)local_238;
                            *(uint32_u *)(((char *)(v34)) + 16) = *(uint32_u *)&local_238[16];
                        }
                    }
                }
                v35 = self->f0x29e0_32;
                if (v35 != 0) {
                    v36 = (struct s_1432edf20_1 *)sub_144f3f020(v1->f0x9c_32);
                    if (v36 != NULL) {
                        sub_1432edf20(((struct s_1403dfed0_0 *)(local_218)), v36, v35);
                    }
                }
                v37 = sub_1450e1330(v10, 129);
                if ((uint8_t)v37 != 0) {
                    v38 = self->f0x2940_8 & 0xbf;
                    self->f0x2940_8 = v38;
                    v39 = v38;
                } else {
                    v40 = sub_1450e1330(v10, 156);
                    if ((uint8_t)v40 == 0) {
                        v39 = self->f0x2940_8;
                    } else {
                        v41 = self->f0x2940_8 & 0xbf;
                        self->f0x2940_8 = v41;
                        v39 = v41;
                    }
                }
                v42 = *(uint64_u *)&local_24c[4];
                v43 = 2 - (uint32_t)((v39 & 0x40) == 0);
                local_25c = v43;
                sub_140544050(((void *)(v42)), ((struct s_140070be0_0 *)(local_238)), v43, v1, ((uint64_t)(v8)), ((uint64_t)(local_218)));
                v44 = *(uint32_u *)local_238;
                self->f0x28d8_32 = v44;
                *(uint32_u *)local_268 = v44;
                v45 = (uint8_t)sub_141972850(v44);
                *(uint8_t *)local_258 = v45;
                if (v45 == 0) {
                    if ((uint8_t)sub_140543f80(*(uint32_u *)local_268) == 0) goto L_b70;
                }
                v46 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
                v47 = sub_141138570(v10, v1, 0);
                v48 = (uint32_t)v47;
                if (v46 != 0) {
                    v49 = (void *)(v46 + 136);
                    if ((uint32_t)v47 != -1) {
                        if ((int32_t)v47 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v47 & 0x3f)) & 1) == 0) {
                            v50 = (struct s_141b53b50_43 *)&g_14ab6c948;
                        } else {
                            v50 = ((struct s_141b53b50_43 *)(((char *)(v49)) + (int64_t)*(int32_u *)(g_14670ec90 + (v48 << 2)) * 40));
                        }
                        v51 = (struct s_141b53b50_44 *)v50->f0x8_64;
                        v52 = v51 != NULL ? v51 : (struct s_141b53b50_44 *)&g_14ab6c9c8;
                        if (v52->f0x0_64 == 0 || v52->f0x8_64 == 0) {
                            if ((uint8_t)sub_144fc2ca0(v52->f0x10_32) != 0) {
                                self->f0x28dc_32 = v48;
                                goto L_b70;
                            }
                        }
                    }
                    v53 = sub_141138570(v10, v1, 1);
                    if ((uint32_t)v53 == -1) goto L_b70;
                    v54 = (uint32_t)v53;
                    if ((int32_t)v53 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v53 & 0x3f)) & 1) == 0) {
                        v55 = (struct s_141b53b50_45 *)&g_14ab6c948;
                    } else {
                        v55 = ((struct s_141b53b50_45 *)(((char *)(v49)) + (int64_t)*(int32_u *)(g_14670ec90 + (v54 << 2)) * 40));
                    }
                    v56 = (struct s_141b53b50_42 *)v55->f0x8_64;
                } else {
                    if ((uint32_t)v47 != -1) {
                        v57 = ((struct s_14020bbd0_32 *)(*(ptr_u *)&g_14ab6c950));
                        v58 = v57 != NULL ? v57 : (struct s_141b53b50_41 *)&g_14ab6c9c8;
                        if (v58->f0x0_64 == 0 || v58->f0x8_64 == 0) {
                            if ((uint8_t)sub_144fc2ca0(v58->f0x10_32) != 0) {
                                self->f0x28dc_32 = v48;
                                goto L_b70;
                            }
                        }
                    }
                    v59 = (uint32_t)sub_141138570(v10, v1, 1);
                    if (v59 == -1) goto L_b70;
                    v56 = ((struct s_14020bbd0_32 *)(*(ptr_u *)&g_14ab6c950));
                    v54 = v59;
                }
                v60 = v56 != NULL ? v56 : (struct s_141b53b50_42 *)&g_14ab6c9c8;
                if (v60->f0x0_64 == 0 || v60->f0x8_64 == 0) {
                    if ((uint8_t)sub_144fc2ca0(v60->f0x10_32) != 0) {
                        self->f0x28dc_32 = v54;
                    }
                }
            L_b70:
                if (self->f0x28dc_32 == -1) {
                    self->f0x28dc_32 = (uint32_t)sub_1411385d0(((void *)(*(uint64_u *)&local_24c[4])), local_25c, 0);
                }
                if (*(uint8_t *)local_258 == 0) {
                    v6 = (uint8_t)sub_140543f80(*(uint32_u *)local_268) != 0 ? v7 + 256 : v7;
                } else {
                    v6 = v7 | 0x80;
                }
                *(uint32_u *)&local_1f0[148] = 0;
                v61 = *(uint64_u *)&local_1f0[152];
                if ((uint64_t)local_150 != v61 && v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)&local_1f0[144] = 6;
                *(uint64_u *)&local_1f0[152] = 0;
                *(uint32_u *)&local_218[28] = 0;
                v62 = *(uint64_u *)&local_218[32];
                if ((uint64_t)local_1f0 != v62 && v62 != 0) {
                    sub_144d9c130(v62);
                }
            }
        }
    }
    v63 = (struct s_141b53b50_46 *)((struct class_1463b4f30 *)(self))->sub_1457c27c0(v6);
    if (v63 == NULL) {
        return;
    }
    v64 = v3->f0x100_32;
    v65 = (struct s_141b53b50_34 *)self->f0x2238_64;
    v66 = (v64 >> 18) & 1 ? v1 : v2;
    if ((v65 == NULL || (v65->f0x100_8 & 0x20) == 0) && v66 != NULL) {
        v67 = (struct s_14132ff90_0 *)sub_1450da490(v66->f0x9c_32);
        if (v67 != NULL) {
            if ((uint8_t)sub_14132ff90(v67) != 0) {
                v68 = (struct s_141b53b50_47 *)sub_1418bcb80(v67);
                if (v68 != NULL) {
                    if ((v68->f0x41_8 & 8) != 0) {
                        if ((uint8_t)sub_140b081e0(v2, 0) != 0) {
                            v69 = 0;
                            goto L_b117;
                        }
                    }
                    v70 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                    sub_141aeedc0(v68, &local_23c, v1, v2);
                    v69 = ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v70->f0x8_64)), v70->f0x10_16, local_23c)));
                L_b117:
                    v71 = v68->f0xe8_32;
                    if (v71 == 0) goto L_b92;
                    v63->f0x94_32 = v71;
                    v72 = (struct s_141b53b50_51 *)sub_144f3f020(v66->f0x9c_32);
                    if (v72 == NULL) goto L_b92;
                    v73 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v72->f0x30_64)), ((void *)(v72->f0x40_64)), v68->f0xe8_32))) + 8);
                    v74 = (uint64_t)v73 & 0x1ffff;
                    if (v74 == 0x1ffff) goto L_b92;
                    v75 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
                    if (v75 == NULL) goto L_b92;
                    v76 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
                    if (((v76 >> 17) & 0x3ff) != v73 >> 22) goto L_b92;
                    v77 = v75->f0x30_32;
                    if ((v76 & v77) != v77) goto L_b92;
                    v78 = (void *)v75->f0x0_64;
                    if (v78 == NULL) goto L_b92;
                    v79 = ((char *)(v78)) + (uint32_t)v74 * v75->f0x8_32;
                    sub_1440b7020(v68, local_218, v1, v2);
                    v80 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v79)) + 32)));
                    if (v80 != NULL) {
                        v81 = v80->f0x60_64;
                    } else {
                        v81 = 0;
                    }
                    v82 = *(uint64_u *)local_218;
                    if (((v81 != v82) & (v82 != 0)) != 0) goto L_b92;
                    sub_142f79d90(((struct class_1463b5c60 *)(self)), ((struct s_1400016d0_33 *)(v79)));
                    goto L_b92;
                }
            }
        }
    }
    if ((self->f0x10_8 & 1) == 0) {
        v69 = 0;
        v68 = NULL;
    } else if ((v64 & 0x40000) == 0) {
        v69 = 0;
        v68 = NULL;
    } else {
        v83 = self->vt->vf10(self);
        if (v83 != 0) {
            sub_140dcf0a0(local_218, ((void *)(v83)), v1);
            v84 = *(uint32_u *)local_218;
            if (v84 != 0) {
                v63->f0x94_32 = v84;
            }
        }
        v69 = 0;
        v68 = NULL;
    }
L_b92:
    v85 = (struct s_1413141a0_2 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), (self->f0x2940_8 & 2) >> 1);
    if (v69 == 0 && v85 != NULL) {
        if ((uint8_t)sub_1412eb360(v2, v1, 0) != 0) {
            v69 = 0;
        } else if ((uint8_t)self->vt->vf98(self, 0)   == 0) {
            v69 = ((uint64_t)(sub_14546d520(v85)));
        } else {
            v69 = ((uint64_t)(sub_141314150(v85)));
        }
    }
    v86 = v3->f0x100_32 & 0x40000;
    *(uint128_t *)local_218 = 0;
    v87 = (struct s_141b53b50_33 *)(v5 ? (uint64_t)v1 : (v86 != 0 ? (uint64_t)v2 : (uint64_t)v1));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_24c = 0;
    }
    v88 = sub_145d24e00(self, ((struct s_140003fc0_0 *)(local_218)), ((uint64_t)(local_24c)), v87, ((uint64_t)(v85)), v69, ((uint64_t)(v68)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145ed1130(((struct s_145ed1130_0 *)(v63)), ((struct s_1400095e0_32 *)(local_218)), local_24c);
    if ((int32_t)v88 >= 1 && v87->f0x30_8 == 3) {
        if ((uint8_t)sub_1412ea570(((struct class_1463b5c60 *)(self)), v87) != 0) {
            v63->f0x71_8 = v63->f0x71_8 | 2;
        }
    }
    if (self->f0x29d0_64 != 0 && self->f0x29d8_64 != 0) {
        *(uint128_u *)(((char *)((void *)v63)) + 152) = *(uint128_u *)&self->f0x29d0_64;
    }
    *(uint32_u *)&local_218[4] = 0;
    v89 = *(uint64_u *)&local_218[8];
    if (v89 != 0) {
        sub_144d9c130(v89);
    }
    return;
}
