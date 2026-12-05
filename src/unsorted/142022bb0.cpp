#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142022bb0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/14141dee0.h"
#include "unsorted/141444640.h"
#include "unsorted/143411300.h"

void class_14640af00::vf5(uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v20, v26, v31, v35, v38, v40, v41, v50, v53, v56, v61, v64, v72,
        v73, v82, v86;
    uint8_t v4, v90;
    void *v7, *v10, *v12, *v13, *v16, *v17, *v22, *v23, *v30, *v33, *v34, *v37, *v39, *v42, *v43, *v44,
        *v54, *v58, *v62, *v66, *v70, *v75, *v80, *v81, *v84, *v88;
    int64_t v9, v15;
    int32_t v11, v14, v18, v67;
    uint64_t v19, v21, v24, v25, v27, v29, v32, v36, v45, v47, v49, v63, v65, v69, v74, v77, v78, v83,
        v87, v89;
    float v28, v51, v52, v55, v57, v59, v60, v68;
    bool v46;
    struct s_142022bb0_33 *v48;
    struct s_142022bb0_35 *v71;
    struct s_142022bb0_36 *v76;
    struct s_142022bb0_38 *v79;
    struct s_142022bb0_39 *v85;
    uint32_t local_e0;
    uint8_t local_dc[92];
    uint8_t local_80[8];

    v1 = this->f0x24_32;
    *(uint64_u *)&local_dc[84] = a2;
    if (v1 == 0) {
        if (this->f0x578_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x610_32); return;
    }
    v2 = this->f0x600_32;
    if (v2 == 0) {
        if (this->f0x578_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x610_32); return;
    }
    *(uint64_u *)&local_dc[44] = v2;
    v3 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    v4 = this->f0x614_8;
    local_e0 = v3;
    if (v4 == 1) {
        v5 = this->f0x510_32;
        if (v5 == 0) {
            v6 = v3;
        } else {
            v7 = ((char *)((void *)this)) + 1008;
            v8 = 0;
            v9 = v5;
            do {
                v10 = ((char *)(v7)) + (uint64_t)v8 * 24;
                if (*(uint8_t *)(((char *)(v10)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v10)) + 16) = 1;
                    *(uint32_u *)(((char *)(v10)) + 12) = *(uint32_u *)(*(uint64_u *)v10 + 40);
                    v8 = v8 + 1;
                } else if (this->f0x616_8 != 1 || this->f0x615_8 != 0) {
                    v11 = (uint32_t)v9 - 1;
                    this->f0x510_32 = v11;
                    v12 = ((char *)(v7)) + (int64_t)v11 * 24;
                    v13 = ((char *)(v7)) + (int64_t)(int32_t)v8 * 24;
                    *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)(v12)) + 16);
                    *(uint128_u *)v13 = *(uint128_u *)v12;
                    v9 = this->f0x510_32;
                } else {
                    v14 = (uint32_t)v9 - 1;
                    if ((int32_t)v8 >= v14) {
                        v9 = (uint32_t)v14;
                    } else {
                        v15 = (int32_t)v8;
                        v16 = ((char *)((void *)this)) + 1032 + v15 * 24;
                        do {
                            v15 = v15 + 1;
                            *(uint64_u *)(((char *)(v16)) - 8) = *(uint64_u *)(((char *)(v16)) + 16);
                            *(uint128_u *)(((char *)(v16)) - 24) = *(uint128_u *)v16;
                            v9 = (int64_t)(int32_t)this->f0x510_32 - 1;
                            v16 = ((char *)(v16)) + 24;
                        } while (v15 < v9);
                    }
                    this->f0x510_32 = v9;
                }
                v6 = local_e0;
            } while (v8 < (uint32_t)v9);
        }
    } else {
        this->f0x614_8 = 1;
        this->f0x510_32 = 0;
        v17 = ((char *)((void *)this)) + 48;
        v18 = 0;
        v19 = v1;
        do {
            if (*(uint32_u *)(((char *)(v17)) + 44) == 0 && *(uint32_u *)(((char *)(v17)) + 40) != v3) {
                v20 = v18 + 1;
                this->f0x510_32 = v20;
                v21 = (uint64_t)this + 1008 + (int64_t)v18 * 24;
                *(ptr_u *)v21 = v17;
                *(uint64_u *)(v21 + 8) = 0;
                *(uint16_u *)(v21 + 16) = 1;
                v18 = v20;
            }
            v17 = ((char *)(v17)) + 80;
            v19 = v19 - 1;
        } while (v19 != 0);
        this->f0x615_8 = 1;
        v6 = v3;
    }
    v22 = ((char *)((void *)this)) + 1008;
    v23 = ((char *)((void *)this)) + 48;
    *(ptr_u *)&local_dc[76] = ((char *)((void *)this)) + 1408;
    *(uint32_u *)&local_dc[32] = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_dc[44] & 0x1f);
    *(ptr_u *)&local_dc[68] = ((char *)((void *)this)) + 1464;
    *(uint64_u *)&local_dc[36] = 0;
    *(uint64_u *)&local_dc[60] = v1;
    *(ptr_u *)&local_dc[12] = v23;
    v24 = v6;
    v25 = v1;
    for (;;) {
        if (this->f0x616_8 == 1 && this->f0x615_8 == 1) {
            qsort(v22, (int64_t)(int32_t)this->f0x510_32, 24, sub_1434119f0);
            v24 = (uint32_t)v24;
        }
        this->f0x615_8 = 0;
        v26 = this->f0x510_32;
        if (v26 != 0) {
            *(uint64_u *)&local_dc[36] = (uint32_t)*(uint64_u *)&local_dc[36] + 1;
            *(uint64_u *)&local_dc[4] = v26;
            v27 = 0;
            v28 = -1000000.0f;
            v29 = v26;
            do {
                v30 = ((char *)(v22)) + v27 * 24;
                if (*(uint8_t *)(((char *)(v30)) + 16) != 1) goto continue_b41;
                v31 = ((int64_t)(*(uint64_u *)v30 - (uint64_t)v23) >> 4) * -3689348814741910323;
                v32 = v31;
                v33 = ((char *)(v23)) + v32 * 80;
                v34 = ((char *)(v33)) + 36;
                if (v28 > *(float_u *)v34) {
                    v24 = local_e0;
                } else {
                    *(ptr_u *)&local_dc[20] = v30;
                    v35 = *(uint32_u *)(((char *)(v30)) + 12);
                    v36 = 0;
                    v37 = *(ptr_u *)&local_dc[68];
                    v38 = *(uint64_u *)&local_dc[36];
                    do {
                        if ((v35 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b24;
                        v39 = ((char *)(v33)) + 40;
                        v40 = *(uint32_u *)v39;
                        if ((~v40 & *(uint32_u *)v37) != 0) goto continue_b24;
                        if (v38 > 1) {
                            v38 = v38 - 1;
                        } else {
                            v41 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                            if ((v40 & v41) == 0) {
                                v42 = (void *)(*(uint64_u *)&local_dc[76] + ((uint64_t)(uint32_t)v36 << 6));
                                v43 = ((char *)(v42)) + 40;
                                v44 = *(ptr_u *)v43;
                                if (v44 != NULL) {
                                    *(uint32_u *)local_80 = v31;
                                    *(uint32_u *)&local_80[4] = v36;
                                    v45 = VCALL(v44, 1)(v44, local_80, 1, v40);
                                    v46 = v45 != 0;
                                    *(uint64_u *)&local_dc[52] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v46;
                                    if (!v46 && *(uint64_u *)v43 != 0) {
                                        v47 = *(uint64_u *)&local_dc[20] + 8;
                                        *(uint32_u *)v47 = *(uint32_u *)v47 & ~v41;
                                        v29 = *(uint64_u *)&local_dc[4];
                                        v23 = *(ptr_u *)&local_dc[12];
                                        v24 = local_e0;
                                        goto continue_b41;
                                    }
                                } else {
                                    *(uint64_u *)&local_dc[52] = 0;
                                    v45 = 0;
                                }
                                v48 = ((struct s_141444690_34 *)(*(ptr_u *)&local_dc[84]));
                                v49 = (uint64_t)1 << ((uint8_t)v31 & 0x3f);
                                v48->f0x120_64 = v45;
                                v48->f0x128_64 = (uint64_t)v33;
                                *(uint32_u *)local_dc = 0x3f800000;
                                v50 = (uint32_t)((fn_t)*(uint64_u *)(((char *)(v42)) + 24))(v42, v48, local_dc);
                                if ((v50 & 0xfffffffe) == 2) {
                                    v51 = *(float_u *)(((char *)(v42)) + 32);
                                    v29 = *(uint64_u *)&local_dc[4];
                                    v52 = v51 * *(float_u *)local_dc;
                                    *(float_u *)local_dc = v52;
                                    v53 = *(uint32_u *)v39 | v41;
                                    *(uint32_u *)v39 = v53;
                                    v54 = ((char *)(v42)) + 48;
                                    *(uint64_u *)v54 = *(uint64_u *)v54 | v49;
                                    if (v51 != 0.0f) {
                                        v55 = this->f0x608_f32;
                                        v56 = local_e0;
                                        v57 = v55 * v52;
                                        v58 = ((char *)(v33)) + 32;
                                        *(float_u *)v58 = v57 + *(float_u *)v58;
                                        v59 = *(float_u *)v34;
                                        v60 = v59 + f32_fma(-v55, v51, v57);
                                        *(float_u *)v34 = v60;
                                        if (v50 == 3 && v60 > v28) {
                                            this->f0x615_8 = 1;
                                            v28 = v60;
                                        }
                                        if (v53 != v56) {
                                            if (this->f0x610_f32 > v60) {
                                                v61 = *(uint32_u *)&local_dc[32];
                                                goto L_b77;
                                            }
                                        }
                                        if (this->f0x615_8 != 0) {
                                            v24 = v56;
                                        } else {
                                            this->f0x615_8 = f32_lessgreater(v59, v60) | f32_unordered(v59, v60);
                                            v24 = v56;
                                        }
                                    } else {
                                        v24 = local_e0;
                                    }
                                    if (v53 != (uint32_t)v24) {
                                        v62 = *(ptr_u *)v43;
                                        if (v62 != NULL) {
                                            VCALL(v62, 2)(v62, v32, v24);
                                            v29 = *(uint64_u *)&local_dc[4];
                                            v24 = (uint32_t)v24;
                                        }
                                        v63 = *(uint64_u *)&local_dc[20] + 8;
                                        *(uint32_u *)v63 = *(uint32_u *)v63 & ~v41;
                                        v23 = *(ptr_u *)&local_dc[12];
                                        goto continue_b41;
                                    }
                                    v64 = this->f0x600_32;
                                    if (v64 != 0) {
                                        v65 = 0;
                                        do {
                                            v66 = *(ptr_u *)(((char *)((void *)this)) + v65 + 1448);
                                            if (v66 != NULL) {
                                                VCALL(v66, 2)(v66, v32, v24);
                                                v24 = (uint32_t)v24;
                                                v29 = *(uint64_u *)&local_dc[4];
                                            }
                                            v65 = v65 + 64;
                                        } while ((uint64_t)v64 << 6 != v65);
                                    }
                                    v67 = this->f0x578_32;
                                    this->f0x578_32 = v67 + 1;
                                    v68 = *(float_u *)(((char *)(v33)) + 32);
                                    if (!(v68 > this->f0x610_f32)) {
                                        *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v67 << 3) + 1304) = v33;
                                    } else {
                                        *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v67 << 3) + 1304) = this->f0x518_64;
                                        this->f0x518_64 = (uint64_t)v33;
                                        this->f0x610_f32 = v68;
                                        v69 = 0;
                                        do {
                                            if (v69 == v27) goto continue_b57;
                                            v70 = ((char *)(v22)) + v69 * 24;
                                            if (*(uint8_t *)(((char *)(v70)) + 17) != 0) goto continue_b57;
                                            v71 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v70));
                                            if (!(this->f0x610_f32 > v71->f0x24_f32)) goto continue_b57;
                                            v71->f0x2c_32 = v71->f0x2c_32 | *(uint32_u *)&local_dc[32];
                                            v72 = this->f0x600_32;
                                            if (v72 != 0) {
                                                v73 = (uint32_t)(((uint64_t)v71 - *(uint64_u *)&local_dc[12]) >> 4) * 0xcccccccd;
                                                v74 = 0;
                                                do {
                                                    v75 = *(ptr_u *)(((char *)((void *)this)) + v74 + 1448);
                                                    if (v75 != NULL) {
                                                        VCALL(v75, 2)(v75, v73);
                                                        v29 = *(uint64_u *)&local_dc[4];
                                                    }
                                                    v74 = v74 + 64;
                                                } while ((uint64_t)v72 << 6 != v74);
                                            }
                                            v24 = local_e0;
                                            *(uint16_u *)(((char *)(v70)) + 16) = 256;
                                            *(uint32_u *)(((char *)(v70)) + 8) = 0;
                                        continue_b57:
                                            v69 = v69 + 1;
                                        } while (v69 != v29);
                                    }
                                    v76 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_dc[20]));
                                    v23 = *(ptr_u *)&local_dc[12];
                                    v76->f0x10_16 = 256;
                                    v76->f0x8_32 = 0;
                                    goto continue_b41;
                                }
                                if (v50 != 1) {
                                    if (*(uint8_t *)&local_dc[52] == 0) {
                                        v77 = *(uint64_u *)&local_dc[20] + 8;
                                        *(uint32_u *)v77 = *(uint32_u *)v77 & ~v41;
                                        v29 = *(uint64_u *)&local_dc[4];
                                        v23 = *(ptr_u *)&local_dc[12];
                                        v24 = local_e0;
                                        goto continue_b41;
                                    }
                                    v78 = *(uint64_u *)&local_dc[20] + 8;
                                    *(uint32_u *)v78 = *(uint32_u *)v78 | v41;
                                    v29 = *(uint64_u *)&local_dc[4];
                                    v23 = *(ptr_u *)&local_dc[12];
                                    v24 = local_e0;
                                    goto continue_b41;
                                }
                                v79 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_dc[20]));
                                *(uint32_u *)local_dc = 0;
                                *(uint32_u *)v39 = *(uint32_u *)v39 | v41;
                                v80 = ((char *)(v42)) + 48;
                                *(uint64_u *)v80 = *(uint64_u *)v80 | v49;
                                v79->f0x8_32 = v79->f0x8_32 & ~v41;
                                v61 = v41;
                            L_b77:
                                v81 = ((char *)(v33)) + 44;
                                *(uint32_u *)v81 = *(uint32_u *)v81 | v61;
                                v82 = this->f0x600_32;
                                if (v82 != 0) {
                                    v83 = 0;
                                    do {
                                        v84 = *(ptr_u *)(((char *)((void *)this)) + v83 + 1448);
                                        if (v84 != NULL) {
                                            VCALL(v84, 2)(v84, v32);
                                        }
                                        v83 = v83 + 64;
                                    } while ((uint64_t)v82 << 6 != v83);
                                }
                                v85 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_dc[20]));
                                v85->f0x10_16 = 256;
                                v85->f0x8_32 = 0;
                                v29 = *(uint64_u *)&local_dc[4];
                                v23 = *(ptr_u *)&local_dc[12];
                                v24 = local_e0;
                                goto continue_b41;
                            }
                            v38 = 0;
                            v23 = *(ptr_u *)&local_dc[12];
                        }
                    continue_b24:
                        v36 = v36 + 1;
                        v37 = ((char *)(v37)) + 64;
                    } while (*(uint64_u *)&local_dc[44] != v36);
                    *(uint8_t *)(*(uint64_u *)&local_dc[20] + 16) = 0;
                    v24 = local_e0;
                }
            continue_b41:
                v27 = v27 + 1;
            } while (v27 != v29);
            v86 = this->f0x510_32;
            v25 = *(uint64_u *)&local_dc[60];
            if (v86 != 0) {
                v87 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + v87 + 1024) == 1) goto continue_14202306c;
                    v87 = v87 + 24;
                    if (((uint64_t)v86 << 3) + ((uint64_t)v86 << 4) == v87) break;
                }
            }
        }
    L_b64:
        v88 = ((char *)((void *)this)) + 92;
        v89 = v25 - 1;
        do {
            v90 = (*(uint32_u *)(((char *)(v88)) - 4) == (uint32_t)v24) | (*(uint32_u *)v88 != 0);
            if (v90 != 1) break;
            v88 = ((char *)(v88)) + 80;
            v89 = v89 - 1;
        } while (v89 != -1);
        if (v90 == 0) {
            return;
        }
        if (this->f0x578_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x610_32); return;
    continue_14202306c:
        if (*(uint32_u *)&local_dc[36] == 6) goto L_b64;
    }
}
