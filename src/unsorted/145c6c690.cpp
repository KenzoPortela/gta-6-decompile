#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c6c690.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141444640.h"
#include "unsorted/143411300.h"
#include "unsorted/1456bd2f0.h"
#include "unsorted/145c4c230.h"

void class_14640ad10::vf5(uint64_t a2)
{
    if ((uint8_t)this->sub_145c6c6e0(a2) == 0) {
        return;
    }
    if (this->f0x1e8_32 != 0) {
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x340_32); return;
    }
    sub_1403fcd10(((struct class_146402540 *)(this))); return;
}

int8_t class_14640ad10::sub_145c6c6e0(uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v8, v10, v12, v21, v28, v32, v35, v37, v38, v47, v51, v58, v62, v72, v73, v82, v86,
        v88;
    uint64_t v2, v7, v9, v22, v24, v25, v26, v27, v29, v30, v31, v33, v41, v43, v45, v60, v61, v63, v67,
        v68, v70, v74, v77, v78, v83, v87, v90;
    uint8_t v4, v91;
    void *v5, *v11, *v14, *v16, *v17, *v20, *v34, *v36, *v39, *v40, *v54, *v55, *v59, *v64, *v75, *v81,
        *v84, *v89;
    int32_t v6, v15, v18, v65;
    int64_t v13, v19;
    float v23, v49, v50, v52, v53, v56, v57, v66, v69;
    bool v42;
    struct s_145c6c6e0_40 *v44;
    struct s_145c6c6e0_41 *v46;
    struct s_145c6c6e0_42 *v48;
    struct s_145c6c6e0_36 *v71;
    struct s_145c6c6e0_37 *v76;
    struct s_145c6c6e0_43 *v79;
    struct s_145c6c6e0_44 *v80;
    struct s_145c6c6e0_35 *v85;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[60];
    uint8_t local_98[32];

    v1 = this->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0x330_32;
    *(uint64_u *)&local_98[16] = a2;
    if (v3 == 0) {
        return v2;
    }
    v4 = this->f0x344_8;
    local_d8 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (v4 != 1) {
        this->f0x344_8 = 1;
        this->f0x1c8_32 = 0;
        v5 = ((char *)((void *)this)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != local_d8) {
                v8 = v6 + 1;
                this->f0x1c8_32 = v8;
                v9 = (uint64_t)this + 384 + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 112;
            v7 = v7 - 1;
        } while (v7 != 0);
        this->f0x345_8 = 1;
    } else {
        v10 = this->f0x1c8_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)this)) + 384;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                } else if (this->f0x346_8 != 1 || this->f0x345_8 != 0) {
                    v15 = (uint32_t)v13 - 1;
                    this->f0x1c8_32 = v15;
                    v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                    v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v13 = this->f0x1c8_32;
                } else {
                    v18 = (uint32_t)v13 - 1;
                    if ((int32_t)v12 >= v18) {
                        v13 = (uint32_t)v18;
                    } else {
                        v19 = (int32_t)v12;
                        v20 = ((char *)((void *)this)) + 408 + v19 * 24;
                        do {
                            v19 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                            v13 = (int64_t)(int32_t)this->f0x1c8_32 - 1;
                            v20 = ((char *)(v20)) + 24;
                        } while (v19 < v13);
                    }
                    this->f0x1c8_32 = v13;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    *(uint64_u *)&local_d4[28] = 0;
    *(uint32_u *)&local_d4[24] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_98[8] = ((char *)((void *)this)) + 496;
    *(ptr_u *)&local_d4[12] = ((char *)((void *)this)) + 384;
    *(ptr_u *)&local_d4[36] = ((char *)((void *)this)) + 48;
    *(ptr_u *)&local_98[24] = ((char *)((void *)this)) + 552;
    for (;;) {
        if (this->f0x346_8 == 1 && this->f0x345_8 == 1) {
            qsort(((void *)(*(uint64_u *)&local_d4[12])), (int64_t)(int32_t)this->f0x1c8_32, 24, sub_1434119f0);
        }
        this->f0x345_8 = 0;
        v21 = this->f0x1c8_32;
        *(uint64_u *)&local_d4[52] = v21;
        if (v21 == 0) {
            v2 = v21;
        } else {
            *(uint64_u *)&local_d4[28] = (uint32_t)*(uint64_u *)&local_d4[28] + 1;
            v22 = 0;
            v23 = -1000000.0f;
            do {
                v24 = v22 * 24;
                if (*(uint8_t *)(*(uint64_u *)&local_d4[12] + v24 + 16) != 1) goto continue_b31;
                v25 = *(uint64_u *)&local_d4[36];
                v26 = *(uint64_u *)&local_d4[12] + v24;
                v27 = *(uint64_u *)v26;
                local_e0 = v26;
                v28 = ((int64_t)(v27 - v25) >> 4) * 7905747460161236407;
                v29 = v28;
                v30 = v29 * 112;
                if (v23 > *(float_u *)(v25 + v30 + 36)) goto continue_b31;
                v31 = v30 + *(uint64_u *)&local_d4[36];
                v32 = *(uint32_u *)(local_e0 + 12);
                v33 = 0;
                v34 = *(ptr_u *)&local_98[24];
                v35 = *(uint64_u *)&local_d4[28];
                do {
                    if ((v32 >> ((uint32_t)v33 & 0x1f)) & 1) goto continue_b35;
                    v36 = (void *)(v31 + 40);
                    v37 = *(uint32_u *)v36;
                    if ((~v37 & *(uint32_u *)v34) != 0) goto continue_b35;
                    if (v35 <= 1) {
                        v38 = (uint32_t)1 << ((uint8_t)v33 & 0x1f);
                        if ((v37 & v38) != 0) {
                            v35 = 0;
                            goto continue_b35;
                        }
                        v39 = (void *)(*(uint64_u *)&local_98[8] + ((uint64_t)(uint32_t)v33 << 6));
                        v40 = *(ptr_u *)(((char *)(v39)) + 40);
                        *(ptr_u *)&local_d4[4] = v39;
                        if (v40 == NULL) {
                            *(uint64_u *)&local_d4[44] = 0;
                            v41 = 0;
                        } else {
                            *(uint32_u *)local_98 = v28;
                            *(uint32_u *)&local_98[4] = v33;
                            v41 = VCALL(v40, 1)(v40, local_98, v39, v37);
                            v42 = v41 != 0;
                            *(uint64_u *)&local_d4[44] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v42;
                            if (!v42 && *(uint64_u *)(*(uint64_u *)&local_d4[4] + 40) != 0) {
                                v43 = local_e0 + 8;
                                *(uint32_u *)v43 = *(uint32_u *)v43 & ~v38;
                                goto continue_b31;
                            }
                        }
                        v44 = ((struct s_141444690_34 *)(*(ptr_u *)&local_98[16]));
                        v45 = (uint64_t)1 << ((uint8_t)v28 & 0x3f);
                        v46 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_d4[4]));
                        v44->f0x120_64 = v41;
                        v44->f0x128_64 = v31;
                        *(uint32_u *)local_d4 = 0x3f800000;
                        v47 = (uint32_t)((fn_t)v46->f0x18_64)(v46, v44, local_d4);
                        if ((v47 & 0xfffffffe) == 2) {
                            v48 = ((struct s_145c4c280_42 *)(*(ptr_u *)&local_d4[4]));
                            v49 = v48->f0x20_f32;
                            v50 = v49 * *(float_u *)local_d4;
                            *(float_u *)local_d4 = v50;
                            v51 = *(uint32_u *)v36 | v38;
                            *(uint32_u *)v36 = v51;
                            v48->f0x30_64 = v48->f0x30_64 | v45;
                            if (v49 != 0.0f) {
                                v52 = this->f0x338_f32;
                                v53 = v52 * v50;
                                v54 = (void *)(v31 + 32);
                                *(float_u *)v54 = v53 + *(float_u *)v54;
                                v55 = (void *)(v31 + 36);
                                v56 = *(float_u *)v55;
                                v57 = v56 + f32_fma(-v52, v49, v53);
                                *(float_u *)v55 = v57;
                                if (v47 == 3 && v57 > v23) {
                                    this->f0x345_8 = 1;
                                    v23 = v57;
                                }
                                if (v51 != local_d8) {
                                    if (this->f0x340_f32 > v57) {
                                        v58 = *(uint32_u *)&local_d4[24];
                                        goto L_b71;
                                    }
                                }
                                if (this->f0x345_8 == 0) {
                                    this->f0x345_8 = f32_lessgreater(v56, v57) | f32_unordered(v56, v57);
                                }
                            }
                            if (v51 != local_d8) {
                                v59 = *(ptr_u *)(*(uint64_u *)&local_d4[4] + 40);
                                if (v59 == NULL) {
                                    v60 = local_e0 + 8;
                                    *(uint32_u *)v60 = *(uint32_u *)v60 & ~v38;
                                    goto continue_b31;
                                }
                                VCALL(v59, 2)(v59, v29);
                                v61 = local_e0 + 8;
                                *(uint32_u *)v61 = *(uint32_u *)v61 & ~v38;
                                goto continue_b31;
                            }
                            v62 = this->f0x330_32;
                            if (v62 != 0) {
                                v63 = 0;
                                do {
                                    v64 = *(ptr_u *)(((char *)((void *)this)) + v63 + 536);
                                    if (v64 != NULL) {
                                        VCALL(v64, 2)(v64, v29);
                                    }
                                    v63 = v63 + 64;
                                } while ((uint64_t)v62 << 6 != v63);
                            }
                            v65 = this->f0x1e8_32;
                            this->f0x1e8_32 = v65 + 1;
                            v66 = *(float_u *)(v31 + 32);
                            if (!(v66 > this->f0x340_f32)) {
                                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 464) = v31;
                                goto L_b45;
                            }
                            *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 464) = this->f0x1d0_64;
                            this->f0x1d0_64 = v31;
                            this->f0x340_f32 = v66;
                            v67 = 0;
                            do {
                                if (v67 == v22) goto continue_b59;
                                v68 = v67 * 24;
                                if (*(uint8_t *)(*(uint64_u *)&local_d4[12] + v68 + 17) != 0) goto continue_b59;
                                v69 = this->f0x340_f32;
                                v70 = *(uint64_u *)&local_d4[12] + v68;
                                *(uint64_u *)&local_d4[4] = v70;
                                v71 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v70));
                                if (!(v69 > v71->f0x24_f32)) goto continue_b59;
                                v71->f0x2c_32 = v71->f0x2c_32 | *(uint32_u *)&local_d4[24];
                                v72 = this->f0x330_32;
                                if (v72 != 0) {
                                    v73 = (uint32_t)(((uint64_t)v71 - *(uint64_u *)&local_d4[36]) >> 4) * 0xb6db6db7;
                                    v74 = 0;
                                    do {
                                        v75 = *(ptr_u *)(((char *)((void *)this)) + v74 + 536);
                                        if (v75 != NULL) {
                                            VCALL(v75, 2)(v75, v73);
                                        }
                                        v74 = v74 + 64;
                                    } while ((uint64_t)v72 << 6 != v74);
                                }
                                v76 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_d4[4]));
                                v76->f0x10_16 = 256;
                                v76->f0x8_32 = 0;
                            continue_b59:
                                v67 = v67 + 1;
                            } while (v67 != *(uint64_u *)&local_d4[52]);
                            goto L_b45;
                        }
                        if (v47 != 1) {
                            if (*(uint8_t *)&local_d4[44] == 0) {
                                v77 = local_e0 + 8;
                                *(uint32_u *)v77 = *(uint32_u *)v77 & ~v38;
                                goto continue_b31;
                            }
                            v78 = local_e0 + 8;
                            *(uint32_u *)v78 = *(uint32_u *)v78 | v38;
                            goto continue_b31;
                        }
                        v79 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_d4[4]));
                        v80 = (struct s_145c6c6e0_44 *)local_e0;
                        *(uint32_u *)local_d4 = 0;
                        *(uint32_u *)v36 = *(uint32_u *)v36 | v38;
                        v79->f0x30_64 = v79->f0x30_64 | v45;
                        v80->f0x8_32 = v80->f0x8_32 & ~v38;
                        v58 = v38;
                    L_b71:
                        v81 = (void *)(v31 + 44);
                        *(uint32_u *)v81 = *(uint32_u *)v81 | v58;
                        v82 = this->f0x330_32;
                        if (v82 != 0) {
                            v83 = 0;
                            do {
                                v84 = *(ptr_u *)(((char *)((void *)this)) + v83 + 536);
                                if (v84 != NULL) {
                                    VCALL(v84, 2)(v84, v29);
                                }
                                v83 = v83 + 64;
                            } while ((uint64_t)v82 << 6 != v83);
                        }
                    L_b45:
                        v85 = (struct s_145c6c6e0_35 *)local_e0;
                        v85->f0x10_16 = 256;
                        v85->f0x8_32 = 0;
                        goto continue_b31;
                    }
                    v35 = v35 - 1;
                continue_b35:
                    v33 = v33 + 1;
                    v34 = ((char *)(v34)) + 64;
                } while (v3 != v33);
                *(uint8_t *)(local_e0 + 16) = 0;
            continue_b31:
                v22 = v22 + 1;
            } while (v22 != *(uint64_u *)&local_d4[52]);
            v86 = this->f0x1c8_32;
            if (v86 == 0) {
                v2 = v86;
            } else {
                v2 = ((uint64_t)v86 << 3) + ((uint64_t)v86 << 4);
                v87 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + v87 + 400) == 1) goto continue_145c6cc6a;
                    v87 = v87 + 24;
                    if (v2 == v87) break;
                }
            }
        }
    L_b88:
        v88 = local_d8;
        v89 = ((char *)((void *)this)) + 92;
        v90 = (uint64_t)v1 - 1;
        do {
            v91 = (*(uint32_u *)(((char *)(v89)) - 4) == v88) | (*(uint32_u *)v89 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v91;
            if (v91 != 1) {
                return v2;
            }
            v89 = ((char *)(v89)) + 112;
            v90 = v90 - 1;
        } while (v90 != -1);
        return v2;
    continue_145c6cc6a:
        if (*(uint32_u *)&local_d4[28] == 6) goto L_b88;
    }
}
