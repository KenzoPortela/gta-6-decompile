#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c0800.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013a90.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051960.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1402a8130.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404582a0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14050cda0.h"
#include "unsorted/1406ac220.h"
#include "unsorted/1406f9770.h"
#include "unsorted/14079e350.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/140954480.h"
#include "unsorted/140c485f0.h"
#include "unsorted/140ef09d0.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/14161fd90.h"
#include "unsorted/141b0e410.h"
#include "unsorted/141dbdd40.h"
#include "unsorted/14203ab70.h"
#include "unsorted/1422d6620.h"
#include "unsorted/1428412b0.h"
#include "unsorted/14286be30.h"
#include "unsorted/14286bfe0.h"
#include "unsorted/143531eb0.h"
#include "unsorted/143532bc0.h"
#include "unsorted/143532c00.h"
#include "unsorted/14369aa20.h"
#include "unsorted/14369baa0.h"
#include "unsorted/14369eeb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52860.h"
#include "unsorted/144f2a980.h"
#include "unsorted/14501bb00.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145072460.h"
#include "unsorted/145118560.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"

void class_14649e400::vf71(struct s_1401af510_1 *a2, struct s_1436c0800_2 *a3)
{
    struct class_14649e400 *self = this;
    uint64_t v1, v4, v12, v46, v48, v52, v53, v56, v67, v69, v71, v73, v75, v77, v80, v81, v91, v92, v94,
        v96, v100, v101, v102, v103;
    struct s_1436c0800_33 *v2;
    struct s_1436c0800_34 *v3;
    uint32_t v5, v11, v14, v15, v23, v39, v40, v41, v42, v45, v49, v50, v51, v55, v58, v59, v61, v62,
        v63, v74, v78, v79, v84, v87, v89, v90, v95, v98, v99;
    int8_t v6, v24, v28;
    bool v7, v19, v29;
    struct s_1436c0800_38 *v8, *v25, *v30, *v31, *v34, *v36, *v37, *v38;
    struct s_1436c0800_39 *v9;
    struct s_1436c0800_40 *v10;
    struct s_1436c0800_41 *v13;
    void *v16, *v32, *v35, *v64, *v65, *v66, *v88;
    struct s_1436c0800_35 *v17;
    struct s_1436c0800_36 *v18;
    uint8_t v20, v33, v44, v70, v82;
    struct s_1436c0800_37 *v21, *v22, *v27;
    struct s_142845e80_0 *v26;
    struct s_1436c0800_42 *v43, *v72;
    struct s_1436c0800_52 *v47;
    struct s_1436c0800_43 *v54;
    float v57, v85;
    struct s_1436c0800_44 *v60;
    struct s_1436c0800_32 *v68;
    struct s_1436c0800_46 *v76;
    struct s_1436c0800_47 *v83;
    struct s_1436c0800_49 *v86;
    uint16_t v93;
    struct s_1436c0800_51 *v97;
    struct s_1436c0800_50 *v104;
    uint8_t local_2b8[8];
    uint32_t local_2ac;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint128_t local_288;
    uint16_t local_26c;
    uint8_t local_26a;

    class_146488ca0__vf71((struct class_146488ca0 *)self, a2, a3);
    self->f0x8a_8 = self->f0x8a_8 & 0x7f;
    v1 = a3->f0x0_64 + 156;
    v2 = (struct s_1436c0800_33 *)sub_144da6540(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436c0800_34 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x1b0_64;
    a2->f0x1b0_64 = v4 | 0x400;
    v5 = self->f0x980_32;
    if (v5 == 2) {
        v6 = self->f0x997_8;
        v7 = v6 < 0;
        if ((v7 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)self->f0x990_16) == 0) {
            return;
        }
        v8 = (struct s_1436c0800_38 *)self->f0x988_64;
        a2->f0xb8_64 = v7 ? (uint64_t)&self->f0x988_64 : (v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_14678d1bb);
        v9 = (struct s_1436c0800_39 *)sub_144da6540(*(uint32_u *)v1);
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_1436c0800_40 *)v9->f0x10c8_64;
        if (v10 == NULL) {
            return;
        }
        v11 = v10->f0x14f0_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            return;
        }
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            return;
        }
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
            v15 = v13->f0x30_32;
            if ((v14 & v15) == v15 && v13->f0x0_64 != 0) {
                a2->f0x1b0_64 = v4 | 0x1000000000000400;
            }
        }
    } else if (v5 != 1) {
        a2->f0x78_32 = 0;
        a2->f0xb8_64 = 0;
    } else {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 2440)));
        v16 = ((char *)((void *)self)) + 2464;
        local_290 = (uint64_t)v16;
        sub_145118560(((struct s_1401013c0_1 *)(v16)));
        v17 = (struct s_1436c0800_35 *)sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32);
        v18 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        v19 = v17 == NULL;
        if (v19) {
            v20 = 0;
            v21 = NULL;
        } else {
            v22 = (struct s_1436c0800_37 *)v17->f0x10_64;
            *(ptr_u *)local_2b8 = ((char *)((void *)self)) + 2440;
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v21 = v22->f0x30_8 == 3 ? v22 : NULL;
            }
            if ((v17->f0x86_8 & 1) != 0) {
                a2->f0x1b9_8 = a2->f0x1b9_8 | 4;
            }
            if (v18 == NULL || v21 == NULL) {
                v20 = 0;
            } else {
                v20 = (uint8_t)sub_140ef1420(v18->f0x9c_32, v21->f0x9c_32, 1);
            }
            v23 = v17->f0x20_32;
            if (v23 == 0) {
                v24 = v17->f0x3f_8;
                v25 = (struct s_1436c0800_38 *)v17->f0x30_64;
                if (((v25 == NULL) | (v24 == -128)) == 0) {
                    a2->f0xb8_64 = v24 < 0 ? (uint64_t)&v17->f0x30_64 : (uint64_t)v25;
                } else if ((v17->f0x82_8 & 8) != 0) {
                    a2->f0x78_32 = 0;
                } else {
                    v26 = (struct s_142845e80_0 *)sub_14161fd90();
                    if (v26 != NULL) {
                        sub_142846170(v26, v22, ((struct s_140008d40_0 *)(*(uint64_u *)local_2b8)), 0);
                    }
                    if (a2->f0x171_8 == 1) {
                        v27 = (struct s_1436c0800_37 *)v17->f0x10_64;
                        if (v27 != NULL) {
                            if ((uint8_t)sub_1428450f0(v26, v27, &local_26c) == 0) {
                                a2->f0x78_32 = 0;
                                goto L_b47;
                            }
                        }
                    }
                    v28 = self->f0x997_8;
                    v29 = v28 < 0;
                    if ((v29 ? (uint32_t)(uint8_t)v28 & 0x7f : (uint32_t)self->f0x990_16) != 0) {
                        v30 = ((struct s_140008d40_0 *)(*(ptr_u *)local_2b8));
                        v31 = (struct s_1436c0800_38 *)v30->f0x0_64;
                        a2->f0xb8_64 = v29 ? (uint64_t)v30 : (v31 != NULL ? (uint64_t)v31 : (uint64_t)&g_14678d1bb);
                    }
                }
            } else {
                a2->f0x78_32 = v23;
                if ((uint8_t)sub_143531eb0(v17->f0x80_64) == 0) {
                    v32 = (void *)sub_1410fbf80(v23, 1);
                    if (v32 != NULL) {
                        if (v21 == NULL) {
                            v33 = v17->f0xd8_8;
                            local_288 = *(uint128_t *)(((char *)((void *)v17)) + 192);
                            if ((uint8_t)sub_140c48d00(&local_288, v33) != 0) {
                                v34 = ((struct s_140008d40_0 *)(*(ptr_u *)local_2b8));
                                sub_1403c9020(v34);
                                if ((int8_t)v17->f0x84_8 <= -1) {
                                    v35 = (void *)sub_1410fbf80(0x4093aab6, 1);
                                    if (v35 != NULL) {
                                        sub_141dbdd40(v34, v35);
                                    }
                                }
                                sub_141dbdd40(v34, v32);
                                v36 = (struct s_1436c0800_38 *)self->f0x988_64;
                                a2->f0xb8_64 = (int8_t)self->f0x997_8 < 0 ? (uint64_t)v34 : (v36 != NULL ? (uint64_t)v36 : (uint64_t)&g_14678d1bb);
                                a2->f0x78_32 = 0;
                            }
                            v21 = NULL;
                        } else {
                            local_26a = 0;
                            local_26c = 0;
                            if ((uint8_t)sub_1428464d0(v21, v32, ((struct s_140143bb0_42 *)(&local_26c)), 0) != 0) {
                                v37 = ((struct s_140008d40_0 *)(*(ptr_u *)local_2b8));
                                sub_14079e350(v37, &local_26a);
                                v38 = (struct s_1436c0800_38 *)self->f0x988_64;
                                a2->f0xb8_64 = (int8_t)self->f0x997_8 < 0 ? (uint64_t)v37 : (v38 != NULL ? (uint64_t)v38 : (uint64_t)&g_14678d1bb);
                                a2->f0x78_32 = 0;
                            }
                        }
                    }
                }
            }
        }
    L_b47:
        if (a2->f0x171_8 == 1) {
            a2->f0x78_32 = 0;
            a2->f0xb8_64 = 0;
        }
        if (v20 != 0) {
            if (v19) {
                v39 = 0xd1a31d1c;
                a2->f0x78_32 = v39;
            } else {
                v40 = v17->f0x20_32;
                if (v40 != 0) {
                    v41 = v40;
                } else {
                    v41 = 0xd1a31d1c;
                }
                a2->f0x78_32 = v41;
            }
        }
        if ((uint8_t)sub_1406f9770(v18, v21) != 0) {
            a2->f0x171_8 = 0;
        }
        if (!v19) {
            if ((v17->f0x85_8 & 8) != 0) {
                a2->f0x179_8 = 1;
            }
            v42 = v17->f0x74_32;
            if (v42 != -1) {
                a2->f0x8c_32 = (uint32_t)sub_1407e4e80(((void *)(*(uint64_u *)&g_146d31828)), *(uint16_u *)&g_146d31844, v42);
            }
        }
        v43 = (struct s_1436c0800_42 *)a3->f0x10_64;
        if (v43 == NULL) {
            v44 = 0;
        } else {
            v45 = v43->f0x10_32;
            v46 = (uint64_t)v45 & 0x1ffff;
            if (v46 != 0x1ffff) {
                v47 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                if (v47 == NULL) {
                    v48 = 0;
                    v44 = v48 != 0;
                } else {
                    v49 = v47->f0x30_32;
                    v50 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                    v51 = ((v45 >> 22) ^ ((v50 >> 17) & 0x3ff)) | ((v50 & v49) ^ v49);
                    v52 = v51 == 0 ? v47->f0x8_32 * (uint32_t)v46 + v47->f0x0_64 : 0;
                    v44 = v52 != 0;
                }
            } else {
                v53 = 0;
                v44 = v53 != 0;
            }
        }
        if (v19 || v44 != 0) {
            sub_140ef0c80(v17, ((struct s_1400ff690_0 *)(a2)), 0);
            if (v19) goto L_b107;
        } else {
            if ((v17->f0x84_8 & 0x20) != 0) {
                a2->f0x171_8 = 1;
            }
            sub_140ef0c80(v17, ((struct s_1400ff690_0 *)(a2)), 0);
        }
        if (v17->f0x9e_8 == 1) {
            v54 = (struct s_1436c0800_43 *)sub_1436c18f0(((struct s_14369b1d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v17->f0xa0_32);
            if (v54 != NULL) {
                v55 = v54->f0xfc_32;
                if (v55 != 0) {
                    *(uint64_u *)local_2a8 = 0;
                    local_2ac = 0;
                    v56 = 0;
                    v57 = 100000000.0f;
                    v58 = v55;
                    do {
                        v59 = *(uint32_u *)(v54->f0x100_64 + (v56 << 2));
                        if (v59 == 0x1ffff) goto continue_b77;
                        v60 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v61 = v59 & 0x1ffff;
                        v62 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2));
                        if ((v59 ^ v62) > 0x1ffff) goto continue_b77;
                        v63 = v60->f0x30_32;
                        if ((v62 & v63) != v63) goto continue_b77;
                        v64 = (void *)v60->f0x0_64;
                        if (v64 == NULL) goto continue_b77;
                        v65 = ((char *)(v64)) + v61 * v60->f0x8_32;
                        v66 = ((char *)(v65)) + 208;
                        if ((*(uint32_u *)v66 & 0x4002) != 2) goto continue_b77;
                        v67 = sub_1436c1770(((struct class_1462e6510 *)(a3->f0x0_64)));
                        v68 = (struct s_1436c0800_32 *)a3->f0x0_64;
                        *(uint8_t *)local_2b8 = v67;
                        v69 = sub_143532bc0(v68->f0x9c_32, &local_26c);
                        if (v69 == 0) {
                            v70 = 0;
                        } else {
                            v71 = v17->f0x10_64;
                            v72 = (struct s_1436c0800_42 *)a3->f0x10_64;
                            if (((v72 == NULL) | (v71 == 0)) == 0) {
                                local_2a0 = v69;
                                local_298 = v71;
                                v73 = ((uint64_t)(sub_14501bb00(v72, 0, 0)));
                                if (local_298 != v73) {
                                    v70 = 0;
                                } else {
                                    v74 = *(uint32_u *)(local_2a0 + 96);
                                    v75 = (uint64_t)v74 & 0x1ffff;
                                    if (v75 != 0x1ffff) {
                                        v76 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                                        if (v76 == NULL) {
                                            v77 = 0;
                                            v70 = v17->f0x10_64 == v77;
                                        } else {
                                            v78 = *(uint32_u *)(v76->f0x28_64 + (v75 << 2));
                                            v79 = v76->f0x30_32;
                                            v80 = (((v74 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v79) ^ v79)) != 0 ? 0 : v76->f0x8_32 * (uint32_t)v75 + v76->f0x0_64;
                                            v70 = v17->f0x10_64 == v80;
                                        }
                                    } else {
                                        v81 = 0;
                                        v70 = v17->f0x10_64 == v81;
                                    }
                                }
                            } else {
                                v70 = 0;
                            }
                        }
                        v82 = *(uint8_t *)local_2b8 | v70;
                        *(uint8_t *)local_2b8 = v82;
                        if (v82 == 0) {
                            v83 = (struct s_1436c0800_47 *)sub_1450735b0(*(uint64_u *)(((char *)(v65)) + 240), ((struct s_140100bd0_0 *)(*(uint64_u *)(((char *)(v65)) + 480))));
                            if (v83 != NULL) {
                                v84 = v83->f0x38_32;
                                if ((uint8_t)sub_1422d7950(v84) != 0) {
                                    v85 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v84))) + 8) * 0.001f;
                                    if (v57 > v85) {
                                        v86 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                                        v87 = ((uint64_t)v65 - v86->f0x0_64) / v86->f0x8_32;
                                        v88 = (void *)v86->f0x28_64;
                                        local_2ac = *(uint32_u *)(((char *)(v65)) + ((uint64_t)!((*(uint32_u *)v66 >> 13) & 1) << 3) + 572);
                                        v89 = v87 & 0x1ffff;
                                        self->f0x9e0_32 = (*(uint32_u *)(((char *)(v88)) + ((uint64_t)v89 << 2)) & 0xfffe0000) | v89;
                                        a2->f0xae_8 = 1;
                                        *(uint64_u *)local_2a8 = ((uint64_t)v89 & 0xffffffffffffff00) | 1;
                                        v57 = v85;
                                    }
                                }
                            }
                        }
                        v58 = v54->f0xfc_32;
                    continue_b77:
                        v56 = v56 + 1;
                    } while (v56 < v58);
                    if ((*(uint8_t *)local_2a8 & 1) != 0) {
                        v90 = local_2ac;
                        a2->f0x1c0_32 = 6;
                        a2->f0x168_8 = 1;
                        a2->f0x140_32 = v90;
                        a2->f0x90_32 = 0;
                        a2->f0x94_f32 = v57;
                        v91 = 0x1000000;
                        v92 = v91 | a2->f0x1b0_64;
                        a2->f0x1b0_64 = v92;
                        goto L_1436c10bf;
                    }
                    if (v19) goto L_b107;
                }
            }
        }
        v93 = v17->f0x80_64;
        if ((v93 >> 9) & 1) {
            a2->f0x1c0_32 = 3;
            a2->f0x90_32 = v17->f0x64_32;
            a2->f0x168_8 = 1;
            goto L_b110;
        }
        if ((v93 >> 10) & 1) {
            a2->f0x1c0_32 = 6;
            a2->f0x90_64 = v17->f0x64_64;
            goto L_b110;
        }
        v94 = v17->f0x18_64;
        if (v94 != 0) {
            a2->f0x1c0_32 = 14;
            a2->f0x1c8_64 = v94;
            goto L_b110;
        }
    L_b107:
        a2->f0x1c0_32 = 4;
        if ((uint8_t)sub_1436c1770(((struct class_1462e6510 *)(a3->f0x0_64))) != 0) {
            self->f0x8a_8 = self->f0x8a_8 | 0x80;
        }
    L_b110:
        v95 = *(uint32_u *)(a3->f0x10_64 + 16);
        v96 = (uint64_t)v95 & 0x1ffff;
        if (v96 != 0x1ffff) {
            v97 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v95 >> 17) & 0x1f) << 3))));
            if (v97 != NULL) {
                v98 = *(uint32_u *)(v97->f0x28_64 + (v96 << 2));
                if (((v98 >> 17) & 0x3ff) == v95 >> 22 && (v99 = v97->f0x30_32, (v98 & v99) == v99) && v97->f0x0_64 != 0) {
                    if ((uint8_t)sub_1436c1770(((struct class_1462e6510 *)(a3->f0x0_64))) == 0) {
                        v100 = 0x1000000000000000;
                        v101 = v100 | a2->f0x1b0_64;
                    } else {
                        if (self->f0x70_32 - 2 > 4) {
                            v102 = a2->f0x1b0_64 & 0xefffffffffffffff;
                            a2->f0x1b0_64 = v102;
                            goto L_1436c10bf;
                        }
                        v103 = 0x1000000000000000;
                        v101 = v103 | a2->f0x1b0_64;
                    }
                    a2->f0x1b0_64 = v101;
                }
            }
        }
    L_1436c10bf:
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a2))) != 0) {
            v104 = (struct s_1436c0800_50 *)local_290;
            v104->f0xd_64 = a2->f0xd_64;
            *(uint128_t *)v104 = *(uint128_t *)a2;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 2488)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
            self->f0x9d0_64 = a2->f0x30_64;
        }
    }
    return;
}

int32_t class_14649e400::vf74(struct s_14369ef90_1 *a2)
{
    uint32_t v1;
    struct s_1436c1210_33 *v2;
    struct s_1436c1210_34 *v3;

    if (this->f0x980_32 != 1) {
        v1 = 1;
    } else {
        v2 = (struct s_1436c1210_33 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v2 == NULL) {
            v1 = 77;
        } else {
            v3 = (struct s_1436c1210_34 *)v2->f0x1098_64;
            if (v3 != NULL) {
                return sub_1436c17c0(a2, ((struct s_1436c17c0_1 *)(sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32))));
            }
            v1 = 77;
        }
    }
    return v1;
}

int32_t class_14649e400::vf75(void *a2)
{
    uint32_t v1, v2;
    struct s_1436c1280_33 *v3;

    v1 = this->f0x980_32;
    if (v1 == 2) {
        v2 = 484;
    } else if (v1 != 1) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_1436c1770(((struct class_1462e6510 *)(*(uint64_u *)a2))) != 0) {
            v3 = (struct s_1436c1280_33 *)sub_143532c00(*(uint32_u *)(*(uint64_u *)a2 + 156), 7);
            if (v3 == NULL) {
                return 499;
            }
            if ((uint8_t)sub_14501bbd0(v3->f0x60_32, v3->f0xb0_8) == 0) {
                return 499;
            }
        }
        v2 = (uint8_t)sub_14286be30() != 0 ? (uint32_t)1 : 374;
    }
    return v2;
}

void class_14649e400::vf76(void *a2)
{
    struct s_1436c1310_32 *v1;
    uint32_t v2, v7, v13, v14, v15, v19;
    struct s_1436c1310_33 *v3;
    struct s_1405088f0_0 *v4, *v9, *v18;
    struct s_1436c1310_34 *v5;
    uint64_t v6, v10, v11, v16, v20, v21;
    struct s_145234970_0 *v8;
    void *v12;
    struct s_1436c1310_35 *v17;
    uint8_t local_a5c[4];
    uint8_t local_a58[24];
    uint8_t local_a38[2496];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436c1310_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1405088f0_0 *)this->f0x1f0_64;
    v5 = (struct s_1436c1310_34 *)v3->f0x1098_64;
    if (((v5 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    v6 = ((uint64_t)(sub_1404582a0(v5->f0x5d0_32, v5->f0x5d8_32)));
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 129) & 8) == 0) {
            v7 = v2;
        } else {
            sub_140508940(v4, 1);
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
            v7 = v1->f0x9c_32;
        }
        v8 = (struct s_145234970_0 *)sub_144dd7510(v7);
        if (v8 != NULL) {
            if (((uint64_t)(sub_145234970(v8, 0, 0))) == (uint64_t)v1) {
                v9 = (struct s_1405088f0_0 *)this->f0x1f0_64;
                if ((*(uint8_t *)(v6 + 133) & 0x40) != 0) {
                    v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v11 = sub_144f2a980(((struct s_1401afbd0_36 *)(v9)));
                    v9 = (struct s_1405088f0_0 *)this->f0x1f0_64;
                    v10 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                }
                sub_140508870(v9, 48, v10);
            }
        }
    }
    sub_140508870(((void *)(this->f0x1f0_64)), 11, 1);
    sub_140508db0(((struct s_1401afbd0_36 *)(this->f0x1f0_64)), 0x8ba76b184445b0fe);
    *(ptr_u *)&local_a58[16] = local_a38;
    *(uint64_u *)local_a58 = 32;
    *(uint64_u *)local_a38 = 0x8080808080808080;
    *(uint64_u *)&local_a38[8] = 0x8080808080808080;
    *(uint64_u *)&local_a38[80] = 0x8080808080808080;
    *(uint64_u *)&local_a38[88] = 0x8080808080808080;
    *(uint64_u *)&local_a38[160] = 0x8080808080808080;
    *(uint64_u *)&local_a38[168] = 0x8080808080808080;
    *(uint64_u *)&local_a38[240] = 0x8080808080808080;
    *(uint64_u *)&local_a38[248] = 0x8080808080808080;
    *(uint64_u *)&local_a38[320] = 0x8080808080808080;
    *(uint64_u *)&local_a38[328] = 0x8080808080808080;
    *(uint64_u *)&local_a38[400] = 0x8080808080808080;
    *(uint64_u *)&local_a38[408] = 0x8080808080808080;
    *(uint64_u *)&local_a38[480] = 0x8080808080808080;
    *(uint64_u *)&local_a38[488] = 0x8080808080808080;
    *(uint64_u *)&local_a38[560] = 0x8080808080808080;
    *(uint64_u *)&local_a38[568] = 0x8080808080808080;
    *(uint64_u *)&local_a38[640] = 0x8080808080808080;
    *(uint64_u *)&local_a38[648] = 0x8080808080808080;
    *(uint64_u *)&local_a38[720] = 0x8080808080808080;
    *(uint64_u *)&local_a38[728] = 0x8080808080808080;
    *(uint64_u *)&local_a38[800] = 0x8080808080808080;
    *(uint64_u *)&local_a38[808] = 0x8080808080808080;
    *(uint64_u *)&local_a38[880] = 0x8080808080808080;
    *(uint64_u *)&local_a38[888] = 0x8080808080808080;
    *(uint64_u *)&local_a38[960] = 0x8080808080808080;
    *(uint64_u *)&local_a38[968] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1040] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1048] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1120] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1128] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1200] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1208] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1280] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1288] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1360] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1368] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1440] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1448] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1520] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1528] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1600] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1608] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1680] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1688] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1760] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1768] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1840] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1848] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1920] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1928] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2000] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2008] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2080] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2088] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2160] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2168] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2240] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2248] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2320] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2328] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2400] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2408] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2480] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2488] = 0x8080808080808080;
    sub_14369c680(((struct class_1464de9c0 *)(this)), ((struct s_1400056a0_0 *)(local_a58)));
    v12 = *(ptr_u *)&local_a58[16];
    v13 = *(uint32_u *)local_a58 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
    if (v16 != (uint64_t)v13 * 5) {
        v17 = ((struct s_140143bb0_42 *)(((char *)(v12)) + (v16 + 16)));
        do {
            v18 = (struct s_1405088f0_0 *)this->f0x1f0_64;
            *(uint16_u *)local_a5c = v17->f0x0_16;
            *(uint8_t *)&local_a5c[2] = v17->f0x2_8;
            *(uint8_t *)&local_a5c[3] = 0;
            sub_141b0e410(((struct s_141b0e410_0 *)(v18)), ((struct s_140143bb0_42 *)(local_a5c)));
            if (v14 == v13) {
                v19 = v13;
                goto continue_b26;
            }
            v19 = v14 + 1;
            for (;;) {
                if (v19 >= v13) {
                    if (v19 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) goto continue_b26;
                v19 = v19 + 1;
            }
            v19 = v13;
        continue_b26:
            v20 = (uint64_t)(v19 >> 4) * 80 + (uint64_t)v12 + ((uint64_t)(v19 & 0xf) << 2);
            v17 = (struct s_1436c1310_35 *)(v20 + 16);
            v14 = v19;
        } while (v20 != (uint64_t)(*(uint32_u *)local_a58 & 0xfffffff) * 80 + *(uint64_u *)&local_a58[16]);
    }
    if (this->f0x980_32 == 2) {
        sub_1405088f0(((struct class_14619fa10 *)(this->f0x1f0_64)), 0);
    }
    sub_1406ac4a0(((struct s_1400056a0_0 *)(local_a58)));
    v21 = *(uint64_u *)&local_a58[16];
    if ((uint64_t)local_a38 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

int32_t class_14649e400__vf78(uint64_t a1, void *a2)
{
    struct s_1436c16a0_33 *v1;
    struct s_1436c16a0_34 *v2;
    uint32_t v3;
    struct s_1436c16a0_35 *v4;

    v1 = (struct s_1436c16a0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1436c16a0_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = (struct s_1436c16a0_35 *)sub_1404582a0(v2->f0x5d0_32, v2->f0x5d8_32);
        if (v4 != NULL) {
            if (v4->f0x9d_8 != 0) {
                return 35;
            }
        }
        v3 = 1;
    }
    return v3;
}

int8_t class_14649e400::sub_1436c1700()
{
    return this->f0x980_32 == 2;
}

void *class_14649e400::vf150(void *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_1436c1710_33 *v2;
    struct s_1436c1710_34 *v3;
    struct s_1436c1710_35 *v4;

    if (this->f0x980_32 != 1) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_1436c1710_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v2 != NULL) {
        v3 = (struct s_1436c1710_34 *)v2->f0x1098_64;
        if (v3 != NULL) {
            v4 = (struct s_1436c1710_35 *)sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32);
            if (v4 != NULL) {
                v5 = v4->f0x20_32;
                if (v5 != 0) {
                    v1 = v5;
                    *(uint32_u *)a2 = v1;
                    return a2;
                }
            }
        }
    }
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return a2;
}

int32_t sub_1436c1770(struct s_1436c1770_0 *a1)
{
    struct s_1436c1770_32 *v1;
    struct s_1436c1770_33 *v2;

    v1 = (struct s_1436c1770_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436c1770_33 *)v1->f0x1098_64;
        if (v2 != NULL) {
            return sub_14050cda0(((struct s_1400016d0_33 *)(a1)), ((struct s_14050cda0_1 *)(sub_1404582a0(v2->f0x5d0_32, v2->f0x5d8_32))));
        }
    }
    return 0;
}

int32_t sub_1436c17c0(struct s_1436c17c0_0 *a1, struct s_1436c17c0_1 *a2)
{
    struct s_1436c17c0_32 *v1;
    struct s_1436c17c0_33 *v2;
    struct s_1436c17c0_34 *v3, *v7;
    uint32_t v4, v8;
    struct s_1404f58f0_0 *v5;
    uint64_t v6, v10;
    struct s_1404f58f0_0 *v9;
    struct s_1436c17c0_35 *v11;

    v1 = (struct s_1436c17c0_32 *)a1->f0x10_64;
    if (a2 != NULL) {
        v2 = (struct s_1436c17c0_33 *)a2->f0x10_64;
        if (v2 == NULL) {
            v3 = (struct s_1436c17c0_34 *)a1->f0x0_64;
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_144e52860(v4) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_1404f58f0_0 *)sub_1404f56c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4);
            }
            if ((uint8_t)sub_1404f58f0(v5, v4) == 0) goto L_b15;
            v6 = sub_1404f63b0(v1, 1);
        } else {
            if (v2->f0x30_8 != 3) goto L_b15;
            v7 = (struct s_1436c17c0_34 *)a1->f0x0_64;
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_144e52860(v8) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1404f58f0_0 *)sub_1404f56c0(((struct class_1463e5de0 *)(v7->f0x20_64)), v8);
            }
            if ((uint8_t)sub_1404f58f0(v9, v8) == 0) goto L_b15;
            v10 = sub_14203ab70(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2);
            v6 = sub_1404f63b0(v1, 0);
            if ((uint8_t)v10 != 0) goto L_b15;
        }
        if ((uint8_t)v6 == 0 && v1->f0x3c_32 == 0) {
            return 578;
        }
    }
L_b15:
    v11 = (struct s_1436c17c0_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v11 != NULL) {
        if (((v1 == NULL) | ((v11->f0x898_64 == 0) | ((v11->f0x10_8 & 0x20) == 0))) == 0) {
            if ((uint8_t)sub_1404f63b0(v1, 0) == 0) {
                if ((uint8_t)sub_14286bfe0(((struct s_1400016d0_33 *)(v1->f0x8_64))) != 0) {
                    return 229;
                }
            }
        }
    }
    return 1;
}

void *sub_1436c18f0(struct s_1436c18f0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8;
    int32_t v2;
    struct s_1436c18f0_33 *v3;
    int64_t v5, v10;
    struct s_1436c18f0_32 *v6;
    uint32_t v7;
    uint64_t v9;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1a18_32;
    if (v2 < 1) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v3;
    }
    v4 = (void *)a1->f0x1a10_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1436c18f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            v3 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v3;
        }
    }
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v3 = ((struct s_1402a8140_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
                if (v3 != NULL && v3->f0x15c_32 == a2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return (void *)v3;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        }
        v6 = (struct s_1436c18f0_32 *)v6->f0x38_64;
        if (v6 != NULL) continue;
        v10 = (int32_t)v5;
        do {
            v5 = v10 + 1;
            if (v5 >= v2) {
                v3 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v3;
            }
            v6 = ((struct s_1436c18f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v10 << 3) + 8)));
            v10 = v5;
        } while (v6 == NULL);
    }
}
