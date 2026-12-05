#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a256d0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141444640.h"
#include "unsorted/143411300.h"

void class_14640a9d0::vf5(void *a2)
{
    uint32_t v1, v2, v7, v10, v12, v25, v29, v33, v36, v38, v39, v49, v52, v56, v63, v72, v73, v79, v83;
    uint8_t v3, v44, v87;
    void *v4, *v11, *v14, *v17, *v19, *v20, *v21, *v22, *v28, *v31, *v32, *v35, *v37, *v40, *v41, *v42,
        *v51, *v57, *v60, *v65, *v70, *v75, *v76, *v78, *v81, *v85;
    int32_t v5, v15, v18, v66;
    uint64_t v6, v8, v9, v23, v24, v26, v30, v34, v43, v46, v48, v64, v69, v74, v77, v80, v84, v86;
    int64_t v13, v16;
    float v27, v54, v55, v58, v59, v61, v62, v67;
    bool v45;
    struct s_141a256d0_35 *v47;
    struct s_141a256d0_40 *v50;
    struct s_141a256d0_37 *v53;
    struct s_141a256d0_38 *v68;
    struct s_141a256d0_39 *v71;
    struct s_141a256d0_41 *v82;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[44];
    uint8_t local_a0[40];

    v1 = this->f0x24_32;
    *(ptr_u *)&local_a0[16] = a2;
    if (v1 == 0) {
        if (this->f0x2d8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x370_32); return;
    }
    v2 = this->f0x360_32;
    if (v2 == 0) {
        if (this->f0x2d8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x370_32); return;
    }
    v3 = this->f0x374_8;
    local_d0 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    *(uint64_u *)&local_cc[20] = v2;
    if (v3 != 1) {
        this->f0x374_8 = 1;
        this->f0x2a0_32 = 0;
        v4 = ((char *)((void *)this)) + 48;
        v5 = 0;
        v6 = v1;
        do {
            if (*(uint32_u *)(((char *)(v4)) + 44) == 0 && *(uint32_u *)(((char *)(v4)) + 40) != local_d0) {
                v7 = v5 + 1;
                this->f0x2a0_32 = v7;
                v8 = (uint64_t)this + 528 + (int64_t)v5 * 24;
                *(ptr_u *)v8 = v4;
                *(uint64_u *)(v8 + 8) = 0;
                *(uint16_u *)(v8 + 16) = 1;
                v5 = v7;
            }
            v4 = ((char *)(v4)) + 80;
            v6 = v6 - 1;
        } while (v6 != 0);
        this->f0x375_8 = 1;
        v9 = v2;
    } else {
        v10 = this->f0x2a0_32;
        if (v10 == 0) {
            v9 = v2;
        } else {
            v11 = ((char *)((void *)this)) + 528;
            v12 = 0;
            v13 = v10;
            v9 = v2;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) == 1) {
                    if (this->f0x376_8 == 1 && this->f0x375_8 == 0) {
                        v15 = (uint32_t)v13 - 1;
                        if ((int32_t)v12 >= v15) {
                            v13 = (uint32_t)v15;
                        } else {
                            v16 = (int32_t)v12;
                            v17 = ((char *)((void *)this)) + 552 + v16 * 24;
                            do {
                                v16 = v16 + 1;
                                *(uint64_u *)(((char *)(v17)) - 8) = *(uint64_u *)(((char *)(v17)) + 16);
                                *(uint128_u *)(((char *)(v17)) - 24) = *(uint128_u *)v17;
                                v13 = (int64_t)(int32_t)this->f0x2a0_32 - 1;
                                v17 = ((char *)(v17)) + 24;
                            } while (v16 < v13);
                        }
                        v9 = *(uint64_u *)&local_cc[20];
                        this->f0x2a0_32 = v13;
                    } else {
                        v18 = (uint32_t)v13 - 1;
                        this->f0x2a0_32 = v18;
                        v19 = ((char *)(v11)) + (int64_t)v18 * 24;
                        v20 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                        *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)(((char *)(v19)) + 16);
                        *(uint128_u *)v20 = *(uint128_u *)v19;
                        v13 = this->f0x2a0_32;
                    }
                } else {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)this)) + 528;
    v22 = ((char *)((void *)this)) + 48;
    *(ptr_u *)&local_a0[24] = ((char *)((void *)this)) + 736;
    *(uint32_u *)&local_cc[32] = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
    *(ptr_u *)&local_a0[32] = ((char *)((void *)this)) + 792;
    *(uint64_u *)&local_a0[8] = v1;
    *(ptr_u *)&local_cc[12] = v21;
    *(ptr_u *)&local_cc[4] = v22;
    v23 = 0;
    v24 = v1;
    for (;;) {
        if (this->f0x376_8 == 1 && this->f0x375_8 == 1) {
            qsort(v21, (int64_t)(int32_t)this->f0x2a0_32, 24, sub_1434119f0);
        }
        this->f0x375_8 = 0;
        v25 = this->f0x2a0_32;
        *(uint64_u *)&local_cc[36] = v25;
        if (v25 != 0) {
            v23 = (uint32_t)v23 + 1;
            local_e0 = v23;
            v26 = 0;
            v27 = -1000000.0f;
            do {
                v28 = ((char *)(v21)) + v26 * 24;
                if (*(uint8_t *)(((char *)(v28)) + 16) != 1) goto continue_b54;
                v29 = ((int64_t)(*(uint64_u *)v28 - (uint64_t)v22) >> 4) * -3689348814741910323;
                v30 = v29;
                v31 = ((char *)(v22)) + v30 * 80;
                v32 = ((char *)(v31)) + 36;
                if (v27 > *(float_u *)v32) goto continue_b54;
                local_d8 = (uint64_t)v28;
                v33 = *(uint32_u *)(((char *)(v28)) + 12);
                v34 = 0;
                v35 = *(ptr_u *)&local_a0[32];
                v36 = v23;
                do {
                    if ((v33 >> ((uint32_t)v34 & 0x1f)) & 1) goto continue_b28;
                    v37 = ((char *)(v31)) + 40;
                    v38 = *(uint32_u *)v37;
                    if ((~v38 & *(uint32_u *)v35) != 0) goto continue_b28;
                    if (v36 < 2) {
                        v39 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                        if ((v38 & v39) == 0) {
                            v40 = (void *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v34 << 6));
                            v41 = ((char *)(v40)) + 40;
                            v42 = *(ptr_u *)v41;
                            if (v42 == NULL) {
                                v43 = 0;
                                v44 = 0;
                            } else {
                                *(uint32_u *)local_a0 = v29;
                                *(uint32_u *)&local_a0[4] = v34;
                                v43 = VCALL(v42, 1)(v42, local_a0, 1, v38);
                                v45 = v43 != 0;
                                v44 = v45;
                                if (!v45 && *(uint64_u *)v41 != 0) {
                                    v9 = *(uint64_u *)&local_cc[20];
                                    v21 = *(ptr_u *)&local_cc[12];
                                    v23 = local_e0;
                                    v46 = local_d8 + 8;
                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~v39;
                                    v22 = *(ptr_u *)&local_cc[4];
                                    goto continue_b54;
                                }
                            }
                            v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                            v48 = (uint64_t)1 << ((uint8_t)v29 & 0x3f);
                            v47->f0x120_64 = v43;
                            v47->f0x128_64 = (uint64_t)v31;
                            *(uint32_u *)local_cc = 0x3f800000;
                            v49 = (uint32_t)((fn_t)*(uint64_u *)(((char *)(v40)) + 24))(v40, v47, local_cc);
                            if ((v49 & 0xfffffffe) != 2) {
                                if (v49 == 1) {
                                    v50 = (struct s_141a256d0_40 *)local_d8;
                                    *(uint32_u *)local_cc = 0;
                                    *(uint32_u *)v37 = *(uint32_u *)v37 | v39;
                                    v51 = ((char *)(v40)) + 48;
                                    *(uint64_u *)v51 = *(uint64_u *)v51 | v48;
                                    v23 = local_e0;
                                    v50->f0x8_32 = v50->f0x8_32 & ~v39;
                                    v52 = v39;
                                    goto L_b69;
                                }
                                v23 = local_e0;
                                v53 = (struct s_141a256d0_37 *)local_d8;
                                if (v44 == 0) {
                                    v53->f0x8_32 = v53->f0x8_32 & ~v39;
                                } else {
                                    v53->f0x8_32 = v53->f0x8_32 | v39;
                                }
                                v9 = *(uint64_u *)&local_cc[20];
                            } else {
                                v54 = *(float_u *)(((char *)(v40)) + 32);
                                v55 = v54 * *(float_u *)local_cc;
                                *(float_u *)local_cc = v55;
                                v56 = *(uint32_u *)v37 | v39;
                                *(uint32_u *)v37 = v56;
                                v57 = ((char *)(v40)) + 48;
                                *(uint64_u *)v57 = *(uint64_u *)v57 | v48;
                                if (v54 != 0.0f) {
                                    v58 = this->f0x368_f32;
                                    v9 = *(uint64_u *)&local_cc[20];
                                    v23 = local_e0;
                                    v59 = v58 * v55;
                                    v60 = ((char *)(v31)) + 32;
                                    *(float_u *)v60 = v59 + *(float_u *)v60;
                                    v61 = *(float_u *)v32;
                                    v62 = v61 + f32_fma(-v58, v54, v59);
                                    *(float_u *)v32 = v62;
                                    if (v49 == 3 && v62 > v27) {
                                        this->f0x375_8 = 1;
                                        v27 = v62;
                                    }
                                    if (v56 != local_d0) {
                                        if (this->f0x370_f32 > v62) {
                                            v52 = *(uint32_u *)&local_cc[32];
                                            goto L_b69;
                                        }
                                    }
                                    if (this->f0x375_8 == 0) {
                                        this->f0x375_8 = f32_lessgreater(v61, v62) | f32_unordered(v61, v62);
                                    }
                                } else {
                                    v23 = local_e0;
                                    v9 = *(uint64_u *)&local_cc[20];
                                }
                                if (v56 == local_d0) {
                                    v63 = this->f0x360_32;
                                    v21 = *(ptr_u *)&local_cc[12];
                                    if (v63 != 0) {
                                        v64 = 0;
                                        do {
                                            v65 = *(ptr_u *)(((char *)((void *)this)) + v64 + 776);
                                            if (v65 != NULL) {
                                                VCALL(v65, 2)(v65, v30);
                                                v23 = local_e0;
                                            }
                                            v64 = v64 + 64;
                                        } while ((uint64_t)v63 << 6 != v64);
                                    }
                                    v66 = this->f0x2d8_32;
                                    this->f0x2d8_32 = v66 + 1;
                                    v67 = *(float_u *)(((char *)(v31)) + 32);
                                    if (!(v67 > this->f0x370_f32)) {
                                        v68 = (struct s_141a256d0_38 *)local_d8;
                                        *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v66 << 3) + 680) = v31;
                                    } else {
                                        *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v66 << 3) + 680) = this->f0x2a8_64;
                                        v68 = (struct s_141a256d0_38 *)local_d8;
                                        this->f0x2a8_64 = (uint64_t)v31;
                                        this->f0x370_f32 = v67;
                                        v69 = 0;
                                        do {
                                            if (v69 == v26) goto continue_b66;
                                            v70 = ((char *)(v21)) + v69 * 24;
                                            if (*(uint8_t *)(((char *)(v70)) + 17) != 0) goto continue_b66;
                                            v71 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v70));
                                            if (!(this->f0x370_f32 > v71->f0x24_f32)) goto continue_b66;
                                            v71->f0x2c_32 = v71->f0x2c_32 | *(uint32_u *)&local_cc[32];
                                            v72 = this->f0x360_32;
                                            if (v72 != 0) {
                                                v73 = (uint32_t)(((uint64_t)v71 - *(uint64_u *)&local_cc[4]) >> 4) * 0xcccccccd;
                                                v74 = 0;
                                                do {
                                                    v75 = *(ptr_u *)(((char *)((void *)this)) + v74 + 776);
                                                    if (v75 != NULL) {
                                                        VCALL(v75, 2)(v75, v73);
                                                        v23 = local_e0;
                                                    }
                                                    v74 = v74 + 64;
                                                } while ((uint64_t)v72 << 6 != v74);
                                            }
                                            v21 = *(ptr_u *)&local_cc[12];
                                            v68 = (struct s_141a256d0_38 *)local_d8;
                                            *(uint16_u *)(((char *)(v70)) + 16) = 256;
                                            *(uint32_u *)(((char *)(v70)) + 8) = 0;
                                        continue_b66:
                                            v69 = v69 + 1;
                                        } while (v69 != *(uint64_u *)&local_cc[36]);
                                    }
                                    v22 = *(ptr_u *)&local_cc[4];
                                    v68->f0x10_16 = 256;
                                    v68->f0x8_32 = 0;
                                    goto continue_b54;
                                }
                                v76 = *(ptr_u *)v41;
                                if (v76 != NULL) {
                                    VCALL(v76, 2)(v76, v30);
                                    v23 = local_e0;
                                }
                                v77 = local_d8 + 8;
                                *(uint32_u *)v77 = *(uint32_u *)v77 & ~v39;
                            }
                            v21 = *(ptr_u *)&local_cc[12];
                            v22 = *(ptr_u *)&local_cc[4];
                            goto continue_b54;
                        L_b69:
                            v78 = ((char *)(v31)) + 44;
                            *(uint32_u *)v78 = *(uint32_u *)v78 | v52;
                            v9 = *(uint64_u *)&local_cc[20];
                            v21 = *(ptr_u *)&local_cc[12];
                            v79 = this->f0x360_32;
                            if (v79 != 0) {
                                v80 = 0;
                                do {
                                    v81 = *(ptr_u *)(((char *)((void *)this)) + v80 + 776);
                                    if (v81 != NULL) {
                                        VCALL(v81, 2)(v81, v30);
                                        v23 = local_e0;
                                    }
                                    v80 = v80 + 64;
                                } while ((uint64_t)v79 << 6 != v80);
                            }
                            v82 = (struct s_141a256d0_41 *)local_d8;
                            v22 = *(ptr_u *)&local_cc[4];
                            v82->f0x10_16 = 256;
                            v82->f0x8_32 = 0;
                            goto continue_b54;
                        }
                        v36 = 0;
                        v21 = *(ptr_u *)&local_cc[12];
                        v22 = *(ptr_u *)&local_cc[4];
                    } else {
                        v36 = v36 - 1;
                    }
                continue_b28:
                    v34 = v34 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v9 != v34);
                *(uint8_t *)(local_d8 + 16) = 0;
            continue_b54:
                v26 = v26 + 1;
            } while (v26 != *(uint64_u *)&local_cc[36]);
            v83 = this->f0x2a0_32;
            v24 = *(uint64_u *)&local_a0[8];
            if (v83 != 0) {
                v84 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + v84 + 544) == 1) goto continue_141a25c99;
                    v84 = v84 + 24;
                    if (((uint64_t)v83 << 3) + ((uint64_t)v83 << 4) == v84) break;
                }
            }
        }
    L_b82:
        v85 = ((char *)((void *)this)) + 92;
        v86 = v24 - 1;
        do {
            v87 = (*(uint32_u *)(((char *)(v85)) - 4) == local_d0) | (*(uint32_u *)v85 != 0);
            if (v87 != 1) break;
            v85 = ((char *)(v85)) + 80;
            v86 = v86 - 1;
        } while (v86 != -1);
        if (v87 == 0) {
            return;
        }
        if (this->f0x2d8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x370_32); return;
    continue_141a25c99:
        if ((uint32_t)v23 == 6) goto L_b82;
    }
}
