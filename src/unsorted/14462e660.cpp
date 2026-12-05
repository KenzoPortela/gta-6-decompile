#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14462e660.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140034db0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14013b010.h"
#include "unsorted/14016a100.h"
#include "unsorted/140269d30.h"
#include "unsorted/1403311d0.h"
#include "unsorted/14049e200.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140b240f0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/1431b44b0.h"
#include "unsorted/144621d10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/1452f7180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bde4f0.h"

void class_1466597a0::vf2(struct s_1400016d0_33 *a2, void *a3, void *a4)
{
    struct class_14669ff80 *v1;
    struct class_14633d7c0 *v2;
    struct s_14462e660_42 *v3;
    uint32_t v4, v5, v7, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v33, v34, v37,
        v40, v41, v45, v50, v51, v52, v55, v56;
    struct s_14462e660_33 *v6;
    struct s_14462e660_34 *v8;
    uint16_t v11;
    struct s_14462e660_35 *v13;
    uint64_t v21, v22, v23, v38, v44, v53, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74;
    struct class_1466d09d0 *v24;
    struct class_14633d7c0 *v25;
    struct s_14462e660_43 *v26;
    struct class_1466d09d0 *v30;
    struct class_14633d7c0 *v31;
    struct s_14462e660_44 *v32;
    struct s_14462e660_38 *v35;
    void *v36, *v42;
    struct s_14462e660_39 *v39;
    struct s_144e43940_1 *v43;
    uint128_t v46;
    struct class_1466d09d0 *v47;
    struct class_14633d7c0 *v48;
    struct s_14462e660_45 *v49;
    struct s_14462e660_41 *v54;
    uint8_t local_2b8[100];
    uint32_t local_254;
    uint8_t local_250[8];
    uint8_t local_244[20];
    uint32_t local_22c;
    uint8_t local_228[60];
    uint8_t local_1e8[305];
    uint128_t local_a8;

    sub_144622db0(&local_254, a2);
    if (*(uint8_t *)&g_14abce100 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
        if (*(uint8_t *)&g_14abce100 == 0) {
            v1 = (struct class_14669ff80 *)sub_144f97130(32);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x8_8 = 1;
                v1->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
            if (v3 != NULL) {
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abce128 = v1;
            *(ptr_u *)&g_14abce130 = v2;
            *(uint8_t *)&g_14abce100 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
    }
    v6 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
    v7 = local_254;
    v8 = (struct s_14462e660_34 *)sub_140b24510(((void *)(v6->f0x10_64)), v6->f0x18_16, 0xd04282e2, v7);
    if (v8 == NULL) {
        v9 = 0;
        v10 = v7;
    } else {
        v11 = this->f0x108_16;
        *(ptr_u *)&local_244[12] = a4;
        if (v11 == 0xffff) {
            *(uint64_u *)local_250 = 0xffffffff00000000;
        } else {
            *(uint64_u *)local_1e8 = this->f0x100_64;
            *(uint16_u *)&local_1e8[8] = v11;
            *(uint32_u *)&local_1e8[10] = this->f0x10a_32;
            *(uint16_u *)&local_1e8[14] = this->f0x10e_16;
            VCALL(a2, 33)(a2, local_250, local_1e8);
            if (*(uint32_u *)local_250 != 0) goto L_14462e785;
        }
        sub_14016a100(((struct s_14016a100_0 *)(local_1e8)), a2, 0x8133de19);
        *(uint64_u *)local_250 = *(uint64_u *)local_1e8;
    L_14462e785:
        v12 = this->f0x11c_32;
        *(ptr_u *)&local_244[4] = a3;
        v13 = (struct s_14462e660_35 *)sub_1452f7180(v12);
        v14 = v8->f0x170_32;
        v15 = v8->f0x168_32;
        v16 = v8->f0x16c_32;
        v17 = v8->f0x160_32;
        v18 = v8->f0x164_32;
        v19 = this->f0x110_32;
        if (v13 == NULL) {
            v20 = 0;
        } else {
            v20 = *(uint32_u *)(v13->f0x10_64 + 44);
        }
        sub_140019da0(v12, &local_22c);
        v21 = local_22c;
        v22 = *(uint64_u *)local_250;
        local_a8 = *(uint128_t *)(((char *)((void *)this)) + 240);
        sub_1431b44b0(((struct s_1408bbbd0_0 *)(local_1e8)), v22, &local_a8, v21, v20, (uint8_t)((v19 & 2) >> 1), v17, v18, v16, v15, v14, 0);
        v23 = sub_1452f70d0(this->f0x118_32, this->f0x11c_32, 0, 0);
        *(uint8_t *)&local_1e8[304] = *(uint8_t *)&local_1e8[304] | (uint8_t)((uint64_t)((uint32_t)v23 == 5) * 3 + 1);
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v24 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v24 != NULL) {
                    ((struct class_1466d09d0 *)(v24))->ctor();
                    v25 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v25 != NULL) {
                        v25->f0x8_64 = 0x100000001;
                        v25->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v25->f0x10_64 = (uint64_t)v24;
                    }
                } else {
                    v25 = NULL;
                }
                v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v26 != NULL) {
                    v27 = v26->f0x8_32;
                    v26->f0x8_32 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v26, 1)(v26);
                        v28 = v26->f0xc_32;
                        v26->f0xc_32 = v28 - 1;
                        if (v28 == 1) {
                            VCALL(v26, 2)(v26);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v24;
                *(ptr_u *)&g_14abcdcb0 = v25;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_228, v8->f0x18_32, ((struct s_1414d2980_1 *)(local_1e8)));
        v29 = *(uint32_u *)local_228;
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v30 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v30 != NULL) {
                    ((struct class_1466d09d0 *)(v30))->ctor();
                    v31 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v31 != NULL) {
                        v31->f0x8_64 = 0x100000001;
                        v31->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v31->f0x10_64 = (uint64_t)v30;
                    }
                } else {
                    v31 = NULL;
                }
                v32 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v32 != NULL) {
                    v33 = v32->f0x8_32;
                    v32->f0x8_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v32, 1)(v32);
                        v34 = v32->f0xc_32;
                        v32->f0xc_32 = v34 - 1;
                        if (v34 == 1) {
                            VCALL(v32, 2)(v32);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v30;
                *(ptr_u *)&g_14abcdcb0 = v31;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v35 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        v36 = (void *)sub_1400ff260(((struct s_1400ff260_0 *)(v35->f0x10_64)), v35->f0x18_16, v29);
        if (v36 == NULL) {
            v9 = v29;
        } else {
            VCALL(v36, 62)(v36, local_228, v29);
            if ((*(uint8_t *)local_228 & 1) == 0) {
                v9 = v29;
            } else {
                v37 = this->f0x140_32;
                v38 = (uint64_t)v37 & 0x1ffff;
                if (v38 == 0x1ffff) {
                    *(uint64_u *)local_228 = 0xffffffff00000000;
                } else {
                    v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                    if (v39 == NULL) {
                        *(uint64_u *)local_228 = 0xffffffff00000000;
                    } else {
                        v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                        if (((v40 >> 17) & 0x3ff) != v37 >> 22) {
                            *(uint64_u *)local_228 = 0xffffffff00000000;
                        } else {
                            v41 = v39->f0x30_32;
                            if ((v40 & v41) != v41) {
                                *(uint64_u *)local_228 = 0xffffffff00000000;
                            } else {
                                v42 = (void *)v39->f0x0_64;
                                if (v42 == NULL) {
                                    *(uint64_u *)local_228 = 0xffffffff00000000;
                                } else {
                                    v43 = (struct s_144e43940_1 *)sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32)));
                                    if (v43 == NULL) {
                                        *(uint64_u *)local_228 = 0xffffffff00000000;
                                    } else {
                                        sub_144e43930(v43, ((struct s_14016a100_0 *)(local_228)));
                                    }
                                }
                            }
                        }
                    }
                }
                v44 = *(uint64_u *)local_228;
                v45 = (uint32_t)sub_1452f70d0(this->f0x118_32, this->f0x11c_32, 0, 0) == 16 ? (uint32_t)7 : 1;
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v46 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_228[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_228[32] = v46;
                *(uint64_u *)local_228 = 0;
                *(uint32_u *)&local_228[8] = v45;
                *(uint64_u *)&local_228[16] = v44;
                *(uint32_u *)&local_228[24] = 0;
                *(uint8_t *)&local_228[28] = 0;
                *(uint32_u *)&local_228[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_228)));
                *(ptr_u *)local_228 = local_228;
                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_228))) != 0) {
                    v9 = v29;
                } else {
                    VCALL(v36, 62)(v36, local_244);
                    if ((*(uint8_t *)local_244 & 2) != 0) {
                        v9 = v29;
                    } else {
                        *(uint8_t *)&local_1e8[303] = *(uint8_t *)&local_1e8[303] & 0xfe;
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                            if (*(uint8_t *)&g_14abcdc80 == 0) {
                                v47 = (struct class_1466d09d0 *)sub_144f97130(80);
                                if (v47 != NULL) {
                                    ((struct class_1466d09d0 *)(v47))->ctor();
                                    v48 = (struct class_14633d7c0 *)sub_144f97130(24);
                                    if (v48 != NULL) {
                                        v48->f0x8_64 = 0x100000001;
                                        v48->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                        v48->f0x10_64 = (uint64_t)v47;
                                    }
                                } else {
                                    v48 = NULL;
                                }
                                v49 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                                if (v49 != NULL) {
                                    v50 = v49->f0x8_32;
                                    v49->f0x8_32 = v50 - 1;
                                    if (v50 == 1) {
                                        VCALL(v49, 1)(v49);
                                        v51 = v49->f0xc_32;
                                        v49->f0xc_32 = v51 - 1;
                                        if (v51 == 1) {
                                            VCALL(v49, 2)(v49);
                                        }
                                    }
                                }
                                *(ptr_u *)&g_14abcdca8 = v47;
                                *(ptr_u *)&g_14abcdcb0 = v48;
                                *(uint8_t *)&g_14abcdc80 = 1;
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        }
                        sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_244, v8->f0x18_32, ((struct s_1414d2980_1 *)(local_1e8)));
                        v9 = *(uint32_u *)local_244;
                    }
                }
            }
        }
        *(uint64_u *)&local_1e8[200] = 2;
        v52 = *(uint32_u *)&local_1e8[180];
        if (v52 != 0) {
            v53 = 0;
            for (;;) {
                v54 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_2b8 + v53 + 392)));
                if (v54 != NULL) {
                    v55 = v54->f0x30_32;
                    v54->f0x30_32 = v55 - 1;
                    if (v55 == 1) {
                        sub_144e3f350(v54);
                        sub_144d9c130(((uint64_t)(v54)));
                    }
                }
                v53 = v53 + 8;
                if ((uint64_t)v52 << 3 == v53) break;
            }
        }
        *(uint64_u *)&local_1e8[176] = 2;
        a4 = *(ptr_u *)&local_244[12];
        a3 = *(ptr_u *)&local_244[4];
        v56 = *(uint32_u *)local_1e8;
        if (v56 != 0) {
            v57 = 0;
            do {
                v58 = (uint64_t)local_2b8 + v57;
                v59 = v58 + 224;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v58 + 225;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v58 + 226;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v58 + 227;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v58 + 228;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v58 + 229;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v58 + 230;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v58 + 231;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v58 + 232;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v58 + 233;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v58 + 234;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v58 + 235;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v58 + 236;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v58 + 237;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v58 + 238;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v58 + 239;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v57 = v57 + 80;
            } while (((uint64_t)v56 << 4) + ((uint64_t)v56 << 6) != v57);
        }
        v10 = local_254;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a4 = v10;
    return;
}
