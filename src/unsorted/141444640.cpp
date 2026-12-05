#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141444640.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/143411300.h"

void class_14640ab70::vf5(uint64_t a2)
{
    if ((uint8_t)sub_141444690(((struct class_146402420 *)(this)), ((void *)(a2))) == 0) {
        return;
    }
    if (this->f0x638_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x910_32); return;
}

int8_t sub_141444690(struct s_141444690_0 *a1, void *a2)
{
    uint32_t v1, v3, v8, v10, v12, v23, v27, v31, v34, v36, v37, v47, v50, v57, v60, v69, v70, v77, v81,
        v84;
    uint8_t v2, v4, v43, v85;
    uint64_t v5, v9, v24, v28, v32, v41, v46, v59, v61, v66, v71, v78, v82, v86;
    void *v6, *v11, *v14, *v16, *v17, *v20, *v21, *v22, *v26, *v29, *v30, *v33, *v35, *v38, *v39, *v40,
        *v51, *v54, *v58, *v62, *v67, *v72, *v75, *v76, *v79, *v83;
    int32_t v7, v15, v18, v63;
    int64_t v13, v19;
    float v25, v48, v49, v52, v53, v55, v56, v64;
    bool v42;
    struct s_141444690_35 *v44, *v73;
    struct s_141444690_34 *v45;
    struct s_141444690_37 *v65;
    struct s_141444690_38 *v68;
    struct s_141444690_39 *v74;
    struct s_141444690_40 *v80;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[52];
    uint8_t local_98[32];

    v1 = a1->f0x24_32;
    v2 = 1;
    *(ptr_u *)&local_98[8] = a2;
    *(uint64_u *)&local_cc[36] = v1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x900_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = a1->f0x914_8;
    local_d0 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (v4 != 1) {
        v5 = *(uint64_u *)&local_cc[36];
        a1->f0x914_8 = 1;
        a1->f0x5d0_32 = 0;
        v6 = ((char *)((void *)a1)) + 48;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 44) == 0 && *(uint32_u *)(((char *)(v6)) + 40) != local_d0) {
                v8 = v7 + 1;
                a1->f0x5d0_32 = v8;
                v9 = (uint64_t)a1 + 1200 + (int64_t)v7 * 24;
                *(ptr_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v7 = v8;
            }
            v6 = ((char *)(v6)) + 96;
            v5 = v5 - 1;
        } while (v5 != 0);
        a1->f0x915_8 = 1;
    } else {
        v10 = a1->f0x5d0_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)a1)) + 1200;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) == 1) {
                    if (a1->f0x916_8 != 1 || a1->f0x915_8 != 0) {
                        v15 = (uint32_t)v13 - 1;
                        a1->f0x5d0_32 = v15;
                        v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                        v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                        *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                        *(uint128_u *)v17 = *(uint128_u *)v16;
                        v13 = a1->f0x5d0_32;
                    } else {
                        v18 = (uint32_t)v13 - 1;
                        if ((int32_t)v12 >= v18) {
                            v13 = (uint32_t)v18;
                        } else {
                            v19 = (int32_t)v12;
                            v20 = ((char *)((void *)a1)) + 1224 + v19 * 24;
                            do {
                                v19 = v19 + 1;
                                *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                                *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                                v13 = (int64_t)(int32_t)a1->f0x5d0_32 - 1;
                                v20 = ((char *)(v20)) + 24;
                            } while (v19 < v13);
                        }
                        a1->f0x5d0_32 = v13;
                    }
                } else {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)a1)) + 1200;
    v22 = ((char *)((void *)a1)) + 48;
    *(uint64_u *)&local_cc[28] = 0;
    local_e0 = (uint64_t)a1;
    *(uint32_u *)&local_cc[24] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_98[16] = ((char *)((void *)a1)) + 1600;
    *(ptr_u *)&local_cc[12] = v21;
    *(ptr_u *)&local_cc[4] = v22;
    *(ptr_u *)&local_98[24] = ((char *)((void *)a1)) + 1656;
    for (;;) {
        if (a1->f0x916_8 == 1 && a1->f0x915_8 == 1) {
            qsort(v21, (int64_t)(int32_t)a1->f0x5d0_32, 24, sub_1434119f0);
        }
        a1->f0x915_8 = 0;
        v23 = a1->f0x5d0_32;
        *(uint64_u *)&local_cc[44] = v23;
        if (v23 != 0) {
            *(uint64_u *)&local_cc[28] = (uint32_t)*(uint64_u *)&local_cc[28] + 1;
            v24 = 0;
            v25 = -1000000.0f;
            do {
                v26 = ((char *)(v21)) + v24 * 24;
                if (*(uint8_t *)(((char *)(v26)) + 16) != 1) goto continue_b62;
                v27 = ((int64_t)(*(uint64_u *)v26 - (uint64_t)v22) >> 5) * -6148914691236517205;
                v28 = v27;
                v29 = ((char *)(v22)) + v28 * 96;
                v30 = ((char *)(v29)) + 36;
                if (v25 > *(float_u *)v30) goto continue_b62;
                local_d8 = (uint64_t)v26;
                v31 = *(uint32_u *)(((char *)(v26)) + 12);
                v32 = 0;
                v33 = *(ptr_u *)&local_98[24];
                v34 = *(uint64_u *)&local_cc[28];
                do {
                    if ((v31 >> ((uint32_t)v32 & 0x1f)) & 1) goto continue_b30;
                    v35 = ((char *)(v29)) + 40;
                    v36 = *(uint32_u *)v35;
                    if ((~v36 & *(uint32_u *)v33) != 0) goto continue_b30;
                    if (v34 < 2) {
                        v37 = (uint32_t)1 << ((uint8_t)v32 & 0x1f);
                        if ((v36 & v37) == 0) {
                            v38 = (void *)(*(uint64_u *)&local_98[16] + ((uint64_t)(uint32_t)v32 << 6));
                            v39 = ((char *)(v38)) + 40;
                            v40 = *(ptr_u *)v39;
                            if (v40 != NULL) {
                                *(uint32_u *)local_98 = v27;
                                *(uint32_u *)&local_98[4] = v32;
                                v41 = VCALL(v40, 1)(v40, local_98, 1, v36);
                                v42 = v41 != 0;
                                v43 = v42;
                                if (!v42 && *(uint64_u *)v39 != 0) {
                                    v44 = (struct s_141444690_35 *)local_d8;
                                    v44->f0x8_32 = v44->f0x8_32 & ~v37;
                                    a1 = (struct s_141444690_0 *)local_e0;
                                    goto L_b60;
                                }
                            } else {
                                v41 = 0;
                                v43 = 0;
                            }
                            v45 = ((struct s_141444690_34 *)(*(ptr_u *)&local_98[8]));
                            v46 = (uint64_t)1 << ((uint8_t)v27 & 0x3f);
                            v45->f0x120_64 = v41;
                            v45->f0x128_64 = (uint64_t)v29;
                            *(uint32_u *)local_cc = 0x3f800000;
                            v47 = (uint32_t)((fn_t)*(uint64_u *)(((char *)(v38)) + 24))(v38, v45, local_cc);
                            if ((v47 & 0xfffffffe) == 2) {
                                v48 = *(float_u *)(((char *)(v38)) + 32);
                                v49 = v48 * *(float_u *)local_cc;
                                *(float_u *)local_cc = v49;
                                v50 = *(uint32_u *)v35 | v37;
                                *(uint32_u *)v35 = v50;
                                v51 = ((char *)(v38)) + 48;
                                *(uint64_u *)v51 = *(uint64_u *)v51 | v46;
                                if (v48 != 0.0f) {
                                    a1 = (struct s_141444690_0 *)local_e0;
                                    v52 = a1->f0x908_f32;
                                    v53 = v52 * v49;
                                    v54 = ((char *)(v29)) + 32;
                                    *(float_u *)v54 = v53 + *(float_u *)v54;
                                    v55 = *(float_u *)v30;
                                    v56 = v55 + f32_fma(-v52, v48, v53);
                                    *(float_u *)v30 = v56;
                                    if (v47 == 3 && v56 > v25) {
                                        a1->f0x915_8 = 1;
                                        v25 = v56;
                                    }
                                    if (v50 != local_d0) {
                                        if (a1->f0x910_f32 > v56) {
                                            v57 = *(uint32_u *)&local_cc[24];
                                            goto L_b92;
                                        }
                                    }
                                    if (a1->f0x915_8 == 0) {
                                        a1->f0x915_8 = f32_lessgreater(v55, v56) | f32_unordered(v55, v56);
                                    }
                                } else {
                                    a1 = (struct s_141444690_0 *)local_e0;
                                }
                                if (v50 != local_d0) {
                                    v58 = *(ptr_u *)v39;
                                    if (v58 != NULL) {
                                        VCALL(v58, 2)(v58, v28);
                                    }
                                    v59 = local_d8 + 8;
                                    *(uint32_u *)v59 = *(uint32_u *)v59 & ~v37;
                                    v21 = *(ptr_u *)&local_cc[12];
                                    v22 = *(ptr_u *)&local_cc[4];
                                    goto continue_b62;
                                }
                                v60 = a1->f0x900_32;
                                v21 = *(ptr_u *)&local_cc[12];
                                if (v60 != 0) {
                                    v61 = 0;
                                    do {
                                        v62 = *(ptr_u *)(local_e0 + v61 + 1640);
                                        if (v62 != NULL) {
                                            VCALL(v62, 2)(v62, v28);
                                        }
                                        v61 = v61 + 64;
                                    } while ((uint64_t)v60 << 6 != v61);
                                }
                                a1 = (struct s_141444690_0 *)local_e0;
                                v63 = a1->f0x638_32;
                                a1->f0x638_32 = v63 + 1;
                                v64 = *(float_u *)(((char *)(v29)) + 32);
                                if (v64 > a1->f0x910_f32) {
                                    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v63 << 3) + 1496) = a1->f0x5d8_64;
                                    v65 = (struct s_141444690_37 *)local_d8;
                                    a1->f0x5d8_64 = (uint64_t)v29;
                                    a1->f0x910_f32 = v64;
                                    v66 = 0;
                                    do {
                                        if (v66 == v24) goto continue_b75;
                                        v67 = ((char *)(v21)) + v66 * 24;
                                        if (*(uint8_t *)(((char *)(v67)) + 17) != 0) goto continue_b75;
                                        v68 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v67));
                                        if (!(a1->f0x910_f32 > v68->f0x24_f32)) goto continue_b75;
                                        v68->f0x2c_32 = v68->f0x2c_32 | *(uint32_u *)&local_cc[24];
                                        v69 = a1->f0x900_32;
                                        if (v69 != 0) {
                                            v70 = (uint32_t)(((uint64_t)v68 - *(uint64_u *)&local_cc[4]) >> 5) * 0xaaaaaaab;
                                            v71 = 0;
                                            do {
                                                v72 = *(ptr_u *)(local_e0 + v71 + 1640);
                                                if (v72 != NULL) {
                                                    VCALL(v72, 2)(v72, v70);
                                                }
                                                v71 = v71 + 64;
                                            } while ((uint64_t)v69 << 6 != v71);
                                        }
                                        a1 = (struct s_141444690_0 *)local_e0;
                                        v21 = *(ptr_u *)&local_cc[12];
                                        v65 = (struct s_141444690_37 *)local_d8;
                                        *(uint16_u *)(((char *)(v67)) + 16) = 256;
                                        *(uint32_u *)(((char *)(v67)) + 8) = 0;
                                    continue_b75:
                                        v66 = v66 + 1;
                                    } while (v66 != *(uint64_u *)&local_cc[44]);
                                } else {
                                    v65 = (struct s_141444690_37 *)local_d8;
                                    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v63 << 3) + 1496) = v29;
                                }
                                v65->f0x10_16 = 256;
                                v65->f0x8_32 = 0;
                                v22 = *(ptr_u *)&local_cc[4];
                                goto continue_b62;
                            }
                            if (v47 != 1) {
                                v73 = (struct s_141444690_35 *)local_d8;
                                if (v43 == 0) {
                                    v73->f0x8_32 = v73->f0x8_32 & ~v37;
                                    a1 = (struct s_141444690_0 *)local_e0;
                                    goto L_b60;
                                }
                                v73->f0x8_32 = v73->f0x8_32 | v37;
                                a1 = (struct s_141444690_0 *)local_e0;
                                v21 = *(ptr_u *)&local_cc[12];
                                goto L_b61;
                            }
                            v74 = (struct s_141444690_39 *)local_d8;
                            *(uint32_u *)local_cc = 0;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | v37;
                            v75 = ((char *)(v38)) + 48;
                            *(uint64_u *)v75 = *(uint64_u *)v75 | v46;
                            a1 = (struct s_141444690_0 *)local_e0;
                            v74->f0x8_32 = v74->f0x8_32 & ~v37;
                            v57 = v37;
                        L_b92:
                            v76 = ((char *)(v29)) + 44;
                            *(uint32_u *)v76 = *(uint32_u *)v76 | v57;
                            v21 = *(ptr_u *)&local_cc[12];
                            v22 = *(ptr_u *)&local_cc[4];
                            v77 = a1->f0x900_32;
                            if (v77 != 0) {
                                v78 = 0;
                                do {
                                    v79 = *(ptr_u *)(((char *)((void *)a1)) + v78 + 1640);
                                    if (v79 != NULL) {
                                        VCALL(v79, 2)(v79, v28);
                                    }
                                    v78 = v78 + 64;
                                } while ((uint64_t)v77 << 6 != v78);
                            }
                            v80 = (struct s_141444690_40 *)local_d8;
                            v80->f0x10_16 = 256;
                            v80->f0x8_32 = 0;
                            goto continue_b62;
                        L_b60:
                            v21 = *(ptr_u *)&local_cc[12];
                        L_b61:
                            v22 = *(ptr_u *)&local_cc[4];
                            goto continue_b62;
                        }
                        v34 = 0;
                        v21 = *(ptr_u *)&local_cc[12];
                        v22 = *(ptr_u *)&local_cc[4];
                    } else {
                        v34 = v34 - 1;
                    }
                continue_b30:
                    v32 = v32 + 1;
                    v33 = ((char *)(v33)) + 64;
                } while (v3 != v32);
                *(uint8_t *)(local_d8 + 16) = 0;
            continue_b62:
                v24 = v24 + 1;
            } while (v24 != *(uint64_u *)&local_cc[44]);
            v81 = a1->f0x5d0_32;
            if (v81 != 0) {
                v82 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)a1)) + v82 + 1216) == 1) goto continue_141444c58;
                    v82 = v82 + 24;
                    if (((uint64_t)v81 << 3) + ((uint64_t)v81 << 4) == v82) break;
                }
            }
        }
    L_b101:
        *(uint64_u *)&local_cc[36] = *(uint64_u *)&local_cc[36] - 1;
        v83 = ((char *)((void *)a1)) + 92;
        for (;;) {
            v84 = local_d0;
            v85 = (*(uint32_u *)(((char *)(v83)) - 4) == v84) | (*(uint32_u *)v83 != 0);
            v2 = v85;
            v86 = *(uint64_u *)&local_cc[36];
            *(uint64_u *)&local_cc[36] = v86 - 1;
            if (v85 != 1) {
                return v2;
            }
            if (v86 == 0) {
                return v2;
            }
            v83 = ((char *)(v83)) + 96;
        }
    continue_141444c58:
        if (*(uint32_u *)&local_cc[28] == 6) goto L_b101;
    }
}
