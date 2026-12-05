#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143421d80.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141444640.h"
#include "unsorted/143411300.h"

void class_14640ac90::vf5(void *a2)
{
    struct class_14640ac90 *self = this;
    uint32_t v1, v2, v3, v7, v9, v11, v21, v22, v33, v36, v38, v39, v47, v51, v57, v62, v75, v86, v89;
    void *v4, *v10, *v13, *v15, *v16, *v19, *v20, *v27, *v28, *v31, *v32, *v35, *v37, *v41, *v45, *v54,
        *v59, *v60, *v61, *v64, *v65, *v66, *v69, *v70, *v72, *v76, *v78, *v81, *v82, *v83, *v85, *v88,
        *v91;
    int32_t v5, v14, v17, v67;
    uint64_t v6, v8, v23, v24, v26, v29, v30, v34, v42, v43, v49, v58, v63, v71, v77, v80, v87, v90, v92;
    int64_t v12, v18;
    float v25, v48, v50, v52, v53, v55, v56, v68;
    struct s_143421d80_33 *v40;
    bool v44;
    struct s_143421d80_34 *v46;
    struct s_143421d80_40 *v73;
    struct s_143421d80_41 *v74;
    struct s_143421d80_42 *v79;
    struct s_143421d80_37 *v84;
    uint8_t v93;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = self->f0x24_32;
    if (v1 == 0) {
        if (self->f0x98_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x130_32); return;
    }
    v2 = self->f0x120_32;
    if (v2 == 0) {
        if (self->f0x98_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x130_32); return;
    }
    *(ptr_u *)&local_a0[16] = a2;
    v3 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    if (self->f0x134_8 != 1) {
        self->f0x134_8 = 1;
        self->f0x88_32 = 0;
        v4 = ((char *)((void *)self)) + 48;
        v5 = 0;
        v6 = v1;
        do {
            if (*(uint32_u *)(((char *)(v4)) + 44) == 0 && *(uint32_u *)(((char *)(v4)) + 40) != v3) {
                v7 = v5 + 1;
                self->f0x88_32 = v7;
                v8 = (uint64_t)self + 112 + (int64_t)v5 * 24;
                *(ptr_u *)v8 = v4;
                *(uint64_u *)(v8 + 8) = 0;
                *(uint16_u *)(v8 + 16) = 1;
                v5 = v7;
            }
            v4 = ((char *)(v4)) + 64;
            v6 = v6 - 1;
        } while (v6 != 0);
        self->f0x135_8 = 1;
    } else {
        v9 = self->f0x88_32;
        if (v9 != 0) {
            v10 = ((char *)((void *)self)) + 112;
            v11 = 0;
            v12 = v9;
            do {
                v13 = ((char *)(v10)) + (uint64_t)v11 * 24;
                if (*(uint8_t *)(((char *)(v13)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v13)) + 16) = 1;
                    *(uint32_u *)(((char *)(v13)) + 12) = *(uint32_u *)(*(uint64_u *)v13 + 40);
                    v11 = v11 + 1;
                } else if (self->f0x136_8 != 1 || self->f0x135_8 != 0) {
                    v14 = (uint32_t)v12 - 1;
                    self->f0x88_32 = v14;
                    v15 = ((char *)(v10)) + (int64_t)v14 * 24;
                    v16 = ((char *)(v10)) + (int64_t)(int32_t)v11 * 24;
                    *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)(((char *)(v15)) + 16);
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                    v12 = self->f0x88_32;
                } else {
                    v17 = (uint32_t)v12 - 1;
                    if ((int32_t)v11 >= v17) {
                        v12 = (uint32_t)v17;
                    } else {
                        v18 = (int32_t)v11;
                        v19 = ((char *)((void *)self)) + 136 + v18 * 24;
                        do {
                            v18 = v18 + 1;
                            *(uint64_u *)(((char *)(v19)) - 8) = *(uint64_u *)(((char *)(v19)) + 16);
                            *(uint128_u *)(((char *)(v19)) - 24) = *(uint128_u *)v19;
                            v12 = (int64_t)(int32_t)self->f0x88_32 - 1;
                            v19 = ((char *)(v19)) + 24;
                        } while (v18 < v12);
                    }
                    self->f0x88_32 = v12;
                }
            } while (v11 < (uint32_t)v12);
        }
    }
    v20 = ((char *)((void *)self)) + 112;
    *(ptr_u *)&local_a0[24] = ((char *)((void *)self)) + 160;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    local_c8 = (uint64_t)self + 48;
    *(ptr_u *)&local_a0[32] = ((char *)((void *)self)) + 216;
    *(uint64_u *)&local_bc[20] = 0;
    local_d0 = (uint64_t)v20;
    local_e0 = (uint64_t)self;
    *(uint32_u *)&local_bc[12] = v3;
    v21 = v3;
    for (;;) {
        if (self->f0x136_8 == 1 && self->f0x135_8 == 1) {
            qsort(v20, (int64_t)(int32_t)self->f0x88_32, 24, sub_1434119f0);
            v20 = (void *)local_d0;
        }
        self->f0x135_8 = 0;
        v22 = self->f0x88_32;
        if (v22 != 0) {
            *(uint64_u *)&local_bc[20] = (uint32_t)*(uint64_u *)&local_bc[20] + 1;
            v23 = local_c8;
            local_d8 = v22;
            v24 = 0;
            v25 = -1000000.0f;
            v26 = v22;
            do {
                v27 = ((char *)(v20)) + v24 * 24;
                v28 = ((char *)(v27)) + 16;
                if (*(uint8_t *)v28 != 1) goto continue_b40;
                v29 = *(uint64_u *)v27 - v23;
                v30 = (uint32_t)(v29 >> 6);
                v31 = (void *)(v23 + (v30 << 6));
                v32 = ((char *)(v31)) + 36;
                if (v25 > *(float_u *)v32) goto continue_b40;
                v33 = *(uint32_u *)(((char *)(v27)) + 12);
                v34 = 0;
                v35 = *(ptr_u *)&local_a0[32];
                v36 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v33 >> ((uint32_t)v34 & 0x1f)) & 1) goto continue_b37;
                    v37 = ((char *)(v31)) + 40;
                    v38 = *(uint32_u *)v37;
                    if ((~v38 & *(uint32_u *)v35) != 0) goto continue_b37;
                    if (v36 <= 1) {
                        v39 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                        if ((v38 & v39) != 0) {
                            v36 = 0;
                            goto continue_b37;
                        }
                        v40 = (struct s_143421d80_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v34 << 6));
                        v41 = (void *)v40->f0x28_64;
                        if (v41 == NULL) {
                            v42 = 0;
                            v43 = 0;
                        } else {
                            *(uint32_u *)local_a0 = (uint32_t)(v29 >> 6);
                            *(uint32_u *)&local_a0[4] = v34;
                            *(ptr_u *)&local_bc[4] = v40;
                            v43 = VCALL(v41, 1)(v41, local_a0, 0, v40);
                            v44 = v43 != 0;
                            v42 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v44;
                            if (v44) {
                                v40 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v40 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v40->f0x28_64 != 0) {
                                    v20 = (void *)local_d0;
                                    v45 = ((char *)(v27)) + 8;
                                    *(uint32_u *)v45 = *(uint32_u *)v45 & ~v39;
                                    v26 = local_d8;
                                    v23 = local_c8;
                                    goto continue_b40;
                                }
                            }
                        }
                        *(uint64_u *)&local_a0[8] = v42;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)(v29 >> 6) & 0x3f);
                        v46 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        v46->f0x120_64 = v43;
                        v46->f0x128_64 = (uint64_t)v31;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v47 = (uint32_t)((fn_t)v40->f0x18_64)(v40, v46, local_bc);
                        if ((v47 & 0xfffffffe) == 2) {
                            v48 = v40->f0x20_f32;
                            v49 = *(uint64_u *)&local_bc[4];
                            v50 = v48 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v50;
                            v51 = *(uint32_u *)v37 | v39;
                            *(uint32_u *)v37 = v51;
                            v40->f0x30_64 = v40->f0x30_64 | v49;
                            if (v48 != 0.0f) {
                                v20 = (void *)local_d0;
                                v26 = local_d8;
                                v52 = *(float_u *)(local_e0 + 296);
                                v53 = v52 * v50;
                                v54 = ((char *)(v31)) + 32;
                                *(float_u *)v54 = v53 + *(float_u *)v54;
                                v55 = *(float_u *)v32;
                                v56 = v55 + f32_fma(-v52, v48, v53);
                                *(float_u *)v32 = v56;
                                if (v47 == 3 && v56 > v25) {
                                    *(uint8_t *)(local_e0 + 309) = 1;
                                    v25 = v56;
                                }
                                if (v51 != *(uint32_u *)&local_bc[12]) {
                                    if (*(float_u *)(local_e0 + 304) > v56) {
                                        v57 = *(uint32_u *)&local_bc[16];
                                        goto L_b58;
                                    }
                                }
                                v58 = local_e0 + 309;
                                if (*(uint8_t *)v58 == 0) {
                                    *(uint8_t *)v58 = f32_lessgreater(v55, v56) | f32_unordered(v55, v56);
                                }
                            } else {
                                v20 = (void *)local_d0;
                            }
                            v26 = local_d8;
                            if (v51 != *(uint32_u *)&local_bc[12]) {
                                v59 = (void *)v40->f0x28_64;
                                if (v59 == NULL) {
                                    v23 = local_c8;
                                    v60 = ((char *)(v27)) + 8;
                                    *(uint32_u *)v60 = *(uint32_u *)v60 & ~v39;
                                    goto continue_b40;
                                }
                                VCALL(v59, 2)(v59, v30, v26);
                                v26 = local_d8;
                                v20 = (void *)local_d0;
                                v23 = local_c8;
                                v61 = ((char *)(v27)) + 8;
                                *(uint32_u *)v61 = *(uint32_u *)v61 & ~v39;
                                goto continue_b40;
                            }
                            v62 = *(uint32_u *)(local_e0 + 288);
                            if (v62 != 0) {
                                v63 = 0;
                                do {
                                    v64 = *(ptr_u *)(local_e0 + v63 + 200);
                                    if (v64 != NULL) {
                                        VCALL(v64, 2)(v64, v30, v26);
                                        v26 = local_d8;
                                        v20 = (void *)local_d0;
                                    }
                                    v63 = v63 + 64;
                                } while ((uint64_t)v62 << 6 != v63);
                            }
                            v65 = (void *)local_e0;
                            v66 = ((char *)(v65)) + 152;
                            v67 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v67 + 1;
                            v68 = *(float_u *)(((char *)(v31)) + 32);
                            v69 = ((char *)(v65)) + 304;
                            if (!(v68 > *(float_u *)v69)) {
                                *(ptr_u *)(((char *)(v65)) + ((int64_t)v67 << 3) + 144) = v31;
                                goto L_b92;
                            }
                            v70 = ((char *)(v65)) + 144;
                            *(uint64_u *)(((char *)(v65)) + ((int64_t)v67 << 3) + 144) = *(uint64_u *)v70;
                            *(ptr_u *)v70 = v31;
                            *(float_u *)v69 = v68;
                            v71 = 0;
                            do {
                                if (v71 == v24) goto continue_b86;
                                v72 = ((char *)(v20)) + v71 * 24;
                                if (*(uint8_t *)(((char *)(v72)) + 17) != 0) goto continue_b86;
                                v73 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v72));
                                if (!(*(float_u *)(local_e0 + 304) > v73->f0x24_f32)) goto continue_b86;
                                *(ptr_u *)&local_bc[4] = v72;
                                v74 = (struct s_143421d80_41 *)local_e0;
                                v73->f0x2c_32 = v73->f0x2c_32 | *(uint32_u *)&local_bc[16];
                                v75 = v74->f0x120_32;
                                if (v75 != 0) {
                                    v76 = ((char *)((void *)v73)) - local_c8;
                                    v77 = 0;
                                    do {
                                        v78 = *(ptr_u *)(local_e0 + v77 + 200);
                                        if (v78 != NULL) {
                                            VCALL(v78, 2)(v78, (uint32_t)((uint64_t)v76 >> 6), v26);
                                            v26 = local_d8;
                                            v20 = (void *)local_d0;
                                        }
                                        v77 = v77 + 64;
                                    } while ((uint64_t)v75 << 6 != v77);
                                }
                                v79 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                v79->f0x10_16 = 256;
                                v79->f0x8_32 = 0;
                            continue_b86:
                                v71 = v71 + 1;
                            } while (v71 != v26);
                            goto L_b92;
                        }
                        v80 = *(uint64_u *)&local_bc[4];
                        if (v47 != 1) {
                            v20 = (void *)local_d0;
                            v26 = local_d8;
                            if (*(uint8_t *)&local_a0[8] == 0) {
                                v23 = local_c8;
                                v81 = ((char *)(v27)) + 8;
                                *(uint32_u *)v81 = *(uint32_u *)v81 & ~v39;
                                goto continue_b40;
                            }
                            v82 = ((char *)(v27)) + 8;
                            *(uint32_u *)v82 = *(uint32_u *)v82 | v39;
                            v23 = local_c8;
                            goto continue_b40;
                        }
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v37 = *(uint32_u *)v37 | v39;
                        v40->f0x30_64 = v40->f0x30_64 | v80;
                        v20 = (void *)local_d0;
                        v26 = local_d8;
                        v83 = ((char *)(v27)) + 8;
                        *(uint32_u *)v83 = *(uint32_u *)v83 & ~v39;
                        v57 = v39;
                    L_b58:
                        v84 = (struct s_143421d80_37 *)local_e0;
                        v85 = ((char *)(v31)) + 44;
                        *(uint32_u *)v85 = *(uint32_u *)v85 | v57;
                        v86 = v84->f0x120_32;
                        if (v86 != 0) {
                            v87 = 0;
                            do {
                                v88 = *(ptr_u *)(local_e0 + v87 + 200);
                                if (v88 != NULL) {
                                    VCALL(v88, 2)(v88, v30, v26);
                                    v26 = local_d8;
                                    v20 = (void *)local_d0;
                                }
                                v87 = v87 + 64;
                            } while ((uint64_t)v86 << 6 != v87);
                        }
                    L_b92:
                        v23 = local_c8;
                        *(uint16_u *)v28 = 256;
                        *(uint32_u *)(((char *)(v27)) + 8) = 0;
                        goto continue_b40;
                    }
                    v36 = v36 - 1;
                continue_b37:
                    v34 = v34 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v2 != v34);
                *(uint8_t *)v28 = 0;
                v26 = local_d8;
                v23 = local_c8;
            continue_b40:
                v24 = v24 + 1;
            } while (v24 != v26);
            self = (struct class_14640ac90 *)local_e0;
            v21 = *(uint32_u *)&local_bc[12];
            v89 = self->f0x88_32;
            if (v89 != 0) {
                v90 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)self)) + v90 + 128) == 1) goto continue_143422465;
                    v90 = v90 + 24;
                    if (((uint64_t)v89 << 3) + ((uint64_t)v89 << 4) == v90) break;
                }
            }
        }
    L_b98:
        v91 = ((char *)((void *)self)) + 92;
        v92 = (uint64_t)v1 - 1;
        do {
            v93 = (*(uint32_u *)(((char *)(v91)) - 4) == v21) | (*(uint32_u *)v91 != 0);
            if (v93 != 1) break;
            v91 = ((char *)(v91)) + 64;
            v92 = v92 - 1;
        } while (v92 != -1);
        if (v93 == 0) {
            return;
        }
        if (self->f0x98_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x130_32); return;
    continue_143422465:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b98;
    }
}
