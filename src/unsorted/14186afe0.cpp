#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186afe0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/140f26870.h"
#include "unsorted/14109f460.h"
#include "unsorted/141444640.h"
#include "unsorted/143411300.h"

void class_14640ac10::vf5(uint64_t a2)
{
    if ((uint8_t)sub_14186b030(((struct class_146402480 *)(this)), ((void *)(a2))) == 0) {
        return;
    }
    if (this->f0x3f8_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x5d0_32); return;
}

int8_t sub_14186b030(struct s_14186b030_0 *a1, void *a2)
{
    uint32_t v1, v3, v8, v10, v12, v26, v30, v34, v37, v39, v40, v49, v52, v59, v62, v71, v72, v81, v85,
        v89;
    uint8_t v2, v4, v90;
    void *v5, *v11, *v15, *v17, *v18, *v21, *v23, *v24, *v29, *v32, *v33, *v36, *v38, *v41, *v42, *v43,
        *v53, *v56, *v60, *v64, *v69, *v74, *v78, *v80, *v83, *v87;
    int32_t v6, v16, v19, v65;
    uint64_t v7, v9, v25, v27, v31, v35, v44, v46, v48, v61, v63, v68, v73, v75, v76, v82, v86, v88;
    struct s_14186b030_0 *v13;
    int64_t v14, v20;
    struct s_14186b030_44 *v22;
    float v28, v50, v51, v54, v55, v57, v58, v66;
    bool v45;
    struct s_14186b030_34 *v47;
    struct s_14186b030_36 *v67;
    struct s_14186b030_37 *v70;
    struct s_14186b030_38 *v77;
    struct s_14186b030_39 *v79;
    struct s_14186b030_40 *v84;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[44];
    uint8_t local_a0[40];

    v1 = a1->f0x24_32;
    v2 = 1;
    *(ptr_u *)&local_a0[32] = a2;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x5c0_32;
    if (v3 == 0) {
        return v2;
    }
    local_e0 = (uint64_t)a1;
    v4 = a1->f0x5d4_8;
    local_d0 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (v4 != 1) {
        a1->f0x5d4_8 = 1;
        a1->f0x390_32 = 0;
        v5 = ((char *)((void *)a1)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != local_d0) {
                v8 = v6 + 1;
                a1->f0x390_32 = v8;
                v9 = (uint64_t)a1 + 624 + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 48;
            v7 = v7 - 1;
        } while (v7 != 0);
        a1->f0x5d5_8 = 1;
    } else {
        v10 = a1->f0x390_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)a1)) + 624;
            v12 = 0;
            v13 = a1;
            v14 = v10;
            do {
                v15 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v15)) + 17) == 1) {
                    if (v13->f0x5d6_8 != 1 || *(uint8_t *)(local_e0 + 1493) != 0) {
                        v13 = (struct s_14186b030_0 *)local_e0;
                        v16 = (uint32_t)v14 - 1;
                        v13->f0x390_32 = v16;
                        v17 = ((char *)(v11)) + (int64_t)v16 * 24;
                        v18 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                        *(uint64_u *)(((char *)(v18)) + 16) = *(uint64_u *)(((char *)(v17)) + 16);
                        *(uint128_u *)v18 = *(uint128_u *)v17;
                        v14 = v13->f0x390_32;
                    } else {
                        v19 = (uint32_t)v14 - 1;
                        if ((int32_t)v12 >= v19) {
                            v14 = (uint32_t)v19;
                        } else {
                            v20 = (int32_t)v12;
                            v21 = ((char *)((void *)a1)) + 648 + v20 * 24;
                            do {
                                v20 = v20 + 1;
                                *(uint64_u *)(((char *)(v21)) - 8) = *(uint64_u *)(((char *)(v21)) + 16);
                                v22 = (struct s_14186b030_44 *)local_e0;
                                *(uint128_u *)(((char *)(v21)) - 24) = *(uint128_u *)v21;
                                v14 = (int64_t)(int32_t)v22->f0x390_32 - 1;
                                v21 = ((char *)(v21)) + 24;
                            } while (v20 < v14);
                        }
                        v13 = (struct s_14186b030_0 *)local_e0;
                        v13->f0x390_32 = v14;
                    }
                } else {
                    *(uint8_t *)(((char *)(v15)) + 16) = 1;
                    *(uint32_u *)(((char *)(v15)) + 12) = *(uint32_u *)(*(uint64_u *)v15 + 40);
                    v12 = v12 + 1;
                }
            } while (v12 < (uint32_t)v14);
            a1 = v13;
        }
    }
    v23 = ((char *)((void *)a1)) + 624;
    v24 = ((char *)((void *)a1)) + 48;
    *(uint64_u *)&local_cc[28] = 0;
    *(uint64_u *)&local_a0[8] = v1;
    *(uint32_u *)&local_cc[24] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)a1)) + 1024;
    *(ptr_u *)&local_cc[12] = v23;
    *(ptr_u *)&local_cc[4] = v24;
    *(ptr_u *)&local_a0[16] = ((char *)((void *)a1)) + 1080;
    v25 = v1;
    for (;;) {
        if (a1->f0x5d6_8 == 1 && a1->f0x5d5_8 == 1) {
            qsort(v23, (int64_t)(int32_t)a1->f0x390_32, 24, sub_1434119f0);
        }
        a1->f0x5d5_8 = 0;
        v26 = a1->f0x390_32;
        *(uint64_u *)&local_cc[36] = v26;
        if (v26 != 0) {
            *(uint64_u *)&local_cc[28] = (uint32_t)*(uint64_u *)&local_cc[28] + 1;
            v27 = 0;
            v28 = -1000000.0f;
            do {
                v29 = ((char *)(v23)) + v27 * 24;
                if (*(uint8_t *)(((char *)(v29)) + 16) != 1) goto continue_b44;
                v30 = ((int64_t)(*(uint64_u *)v29 - (uint64_t)v24) >> 4) * -6148914691236517205;
                v31 = v30;
                v32 = ((char *)(v24)) + v31 * 48;
                v33 = ((char *)(v32)) + 36;
                if (v28 > *(float_u *)v33) {
                    a1 = (struct s_14186b030_0 *)local_e0;
                } else {
                    local_d8 = (uint64_t)v29;
                    v34 = *(uint32_u *)(((char *)(v29)) + 12);
                    v35 = 0;
                    v36 = *(ptr_u *)&local_a0[16];
                    v37 = *(uint64_u *)&local_cc[28];
                    do {
                        if ((v34 >> ((uint32_t)v35 & 0x1f)) & 1) goto continue_b26;
                        v38 = ((char *)(v32)) + 40;
                        v39 = *(uint32_u *)v38;
                        if ((~v39 & *(uint32_u *)v36) != 0) goto continue_b26;
                        if (v37 < 2) {
                            v40 = (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                            if ((v39 & v40) == 0) {
                                v41 = (void *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v35 << 6));
                                v42 = ((char *)(v41)) + 40;
                                v43 = *(ptr_u *)v42;
                                if (v43 == NULL) {
                                    v44 = 0;
                                    v25 = 0;
                                } else {
                                    *(uint32_u *)local_a0 = v30;
                                    *(uint32_u *)&local_a0[4] = v35;
                                    v44 = VCALL(v43, 1)(v43, local_a0, 1, v39);
                                    v45 = v44 != 0;
                                    v25 = (v25 & 0xffffffffffffff00) | (uint8_t)v45;
                                    if (!v45 && *(uint64_u *)v42 != 0) {
                                        v46 = local_d8 + 8;
                                        *(uint32_u *)v46 = *(uint32_u *)v46 & ~v40;
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                        goto L_b115;
                                    }
                                }
                                v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[32]));
                                v48 = (uint64_t)1 << ((uint8_t)v30 & 0x3f);
                                v47->f0x120_64 = v44;
                                v47->f0x128_64 = (uint64_t)v32;
                                *(uint32_u *)local_cc = 0x3f800000;
                                v49 = (uint32_t)((fn_t)*(uint64_u *)(((char *)(v41)) + 24))(v41, v47, local_cc);
                                if ((v49 & 0xfffffffe) == 2) {
                                    v50 = *(float_u *)(((char *)(v41)) + 32);
                                    v51 = v50 * *(float_u *)local_cc;
                                    *(float_u *)local_cc = v51;
                                    v52 = *(uint32_u *)v38 | v40;
                                    *(uint32_u *)v38 = v52;
                                    v53 = ((char *)(v41)) + 48;
                                    *(uint64_u *)v53 = *(uint64_u *)v53 | v48;
                                    if (v50 != 0.0f) {
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                        v54 = a1->f0x5c8_f32;
                                        v55 = v54 * v51;
                                        v56 = ((char *)(v32)) + 32;
                                        *(float_u *)v56 = v55 + *(float_u *)v56;
                                        v57 = *(float_u *)v33;
                                        v58 = v57 + f32_fma(-v54, v50, v55);
                                        *(float_u *)v33 = v58;
                                        if (v49 == 3 && v58 > v28) {
                                            a1->f0x5d5_8 = 1;
                                            v28 = v58;
                                        }
                                        if (v52 != local_d0) {
                                            if (a1->f0x5d0_f32 > v58) {
                                                v59 = *(uint32_u *)&local_cc[24];
                                                goto L_b86;
                                            }
                                        }
                                        if (a1->f0x5d5_8 == 0) {
                                            a1->f0x5d5_8 = f32_lessgreater(v57, v58) | f32_unordered(v57, v58);
                                        }
                                    } else {
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                    }
                                    if (v52 != local_d0) {
                                        v60 = *(ptr_u *)v42;
                                        if (v60 != NULL) {
                                            VCALL(v60, 2)(v60, v31);
                                        }
                                        v61 = local_d8 + 8;
                                        *(uint32_u *)v61 = *(uint32_u *)v61 & ~v40;
                                        v23 = *(ptr_u *)&local_cc[12];
                                        v24 = *(ptr_u *)&local_cc[4];
                                        goto continue_b44;
                                    }
                                    v62 = a1->f0x5c0_32;
                                    v23 = *(ptr_u *)&local_cc[12];
                                    if (v62 == 0) {
                                        v25 = v62;
                                    } else {
                                        v25 = (uint64_t)v62 << 6;
                                        v63 = 0;
                                        do {
                                            v64 = *(ptr_u *)(((char *)((void *)a1)) + v63 + 1064);
                                            if (v64 != NULL) {
                                                VCALL(v64, 2)(v64, v31);
                                            }
                                            v63 = v63 + 64;
                                        } while (v25 != v63);
                                    }
                                    v65 = a1->f0x3f8_32;
                                    a1->f0x3f8_32 = v65 + 1;
                                    v66 = *(float_u *)(((char *)(v32)) + 32);
                                    if (v66 > a1->f0x5d0_f32) {
                                        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 3) + 920) = a1->f0x398_64;
                                        v67 = (struct s_14186b030_36 *)local_d8;
                                        a1->f0x398_64 = (uint64_t)v32;
                                        a1->f0x5d0_f32 = v66;
                                        v68 = 0;
                                        do {
                                            if (v68 == v27) goto continue_b64;
                                            v69 = ((char *)(v23)) + v68 * 24;
                                            if (*(uint8_t *)(((char *)(v69)) + 17) != 0) goto continue_b64;
                                            v70 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v69));
                                            if (!(a1->f0x5d0_f32 > v70->f0x24_f32)) goto continue_b64;
                                            v70->f0x2c_32 = v70->f0x2c_32 | *(uint32_u *)&local_cc[24];
                                            v71 = a1->f0x5c0_32;
                                            if (v71 == 0) {
                                                v25 = v71;
                                            } else {
                                                v25 = (uint64_t)v71 << 6;
                                                v72 = (uint32_t)(((uint64_t)v70 - *(uint64_u *)&local_cc[4]) >> 4) * 0xaaaaaaab;
                                                v73 = 0;
                                                do {
                                                    v74 = *(ptr_u *)(local_e0 + v73 + 1064);
                                                    if (v74 != NULL) {
                                                        VCALL(v74, 2)(v74, v72);
                                                    }
                                                    v73 = v73 + 64;
                                                } while (v25 != v73);
                                            }
                                            a1 = (struct s_14186b030_0 *)local_e0;
                                            v67 = (struct s_14186b030_36 *)local_d8;
                                            *(uint16_u *)(((char *)(v69)) + 16) = 256;
                                            *(uint32_u *)(((char *)(v69)) + 8) = 0;
                                        continue_b64:
                                            v68 = v68 + 1;
                                        } while (v68 != *(uint64_u *)&local_cc[36]);
                                    } else {
                                        v67 = (struct s_14186b030_36 *)local_d8;
                                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 3) + 920) = v32;
                                    }
                                    v67->f0x10_16 = 256;
                                    v67->f0x8_32 = 0;
                                    v24 = *(ptr_u *)&local_cc[4];
                                    goto continue_b44;
                                }
                                if (v49 != 1) {
                                    if ((uint8_t)v25 == 0) {
                                        v75 = local_d8 + 8;
                                        *(uint32_u *)v75 = *(uint32_u *)v75 & ~v40;
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                        goto L_b115;
                                    }
                                    v76 = local_d8 + 8;
                                    *(uint32_u *)v76 = *(uint32_u *)v76 | v40;
                                    a1 = (struct s_14186b030_0 *)local_e0;
                                    v23 = *(ptr_u *)&local_cc[12];
                                    goto L_b113;
                                }
                                v77 = (struct s_14186b030_38 *)local_d8;
                                *(uint32_u *)local_cc = 0;
                                *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                                v78 = ((char *)(v41)) + 48;
                                *(uint64_u *)v78 = *(uint64_u *)v78 | v48;
                                v77->f0x8_32 = v77->f0x8_32 & ~v40;
                                v59 = v40;
                            L_b86:
                                v79 = (struct s_14186b030_39 *)local_e0;
                                v80 = ((char *)(v32)) + 44;
                                *(uint32_u *)v80 = *(uint32_u *)v80 | v59;
                                v81 = v79->f0x5c0_32;
                                if (v81 == 0) {
                                    v25 = v81;
                                } else {
                                    v25 = (uint64_t)v81 << 6;
                                    v82 = 0;
                                    do {
                                        v83 = *(ptr_u *)(local_e0 + v82 + 1064);
                                        if (v83 != NULL) {
                                            VCALL(v83, 2)(v83, v31);
                                        }
                                        v82 = v82 + 64;
                                    } while (v25 != v82);
                                }
                                v84 = (struct s_14186b030_40 *)local_d8;
                                v84->f0x10_16 = 256;
                                v84->f0x8_32 = 0;
                                a1 = (struct s_14186b030_0 *)local_e0;
                                v23 = *(ptr_u *)&local_cc[12];
                                goto L_b113;
                            L_b115:
                                v23 = *(ptr_u *)&local_cc[12];
                            L_b113:
                                v24 = *(ptr_u *)&local_cc[4];
                                goto continue_b44;
                            }
                            v37 = 0;
                            v23 = *(ptr_u *)&local_cc[12];
                            v24 = *(ptr_u *)&local_cc[4];
                        } else {
                            v37 = v37 - 1;
                        }
                    continue_b26:
                        v35 = v35 + 1;
                        v36 = ((char *)(v36)) + 64;
                    } while (v3 != v35);
                    *(uint8_t *)(local_d8 + 16) = 0;
                    a1 = (struct s_14186b030_0 *)local_e0;
                }
            continue_b44:
                v27 = v27 + 1;
            } while (v27 != *(uint64_u *)&local_cc[36]);
            v85 = a1->f0x390_32;
            v25 = *(uint64_u *)&local_a0[8];
            if (v85 != 0) {
                v86 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)a1)) + v86 + 640) == 1) goto continue_14186b515;
                    v86 = v86 + 24;
                    if (((uint64_t)v85 << 3) + ((uint64_t)v85 << 4) == v86) break;
                }
            }
        }
    L_b76:
        v87 = ((char *)((void *)a1)) + 92;
        v88 = v25 - 1;
        for (;;) {
            v89 = local_d0;
            v90 = (*(uint32_u *)(((char *)(v87)) - 4) == v89) | (*(uint32_u *)v87 != 0);
            v2 = v90;
            if (v90 != 1) {
                return v2;
            }
            if (v88 == 0) {
                return v2;
            }
            v87 = ((char *)(v87)) + 48;
            v88 = v88 - 1;
        }
    continue_14186b515:
        if (*(uint32_u *)&local_cc[28] == 6) goto L_b76;
    }
}
