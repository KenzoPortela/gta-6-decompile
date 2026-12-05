#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418dacf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403714b0.h"
#include "unsorted/1407ff670.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/140bd1720.h"
#include "unsorted/1414d23f0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/1418db970.h"
#include "unsorted/142b21d30.h"
#include "unsorted/1431b44b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ef65c0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb4f10.h"
#include "unsorted/1455db8cc.h"

double class_1463d2340::vf30(struct s_1408bbbd0_0 *a2)
{
    struct s_1418dacf0_35 *v1;
    uint64_t v2, v3, v17, v36, v40, v45, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v69;
    void *v4, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12, v14, v16, v35, v38, v39, v42, v44, v47, v48;
    struct s_1418dacf0_36 *v13;
    struct s_1418dacf0_34 *v15;
    struct s_1418dacf0_41 *v37;
    struct s_1418dacf0_38 *v41;
    v256_t v43;
    struct s_1418dacf0_39 *v46;
    struct s_1418dacf0_40 *v68;
    struct s_144fb4f10_0 *v70;
    float v71;
    uint8_t local_1a8[48];
    uint8_t local_178[12];
    uint8_t local_c8[32];
    uint8_t local_a8[99];

    v1 = (struct s_1418dacf0_35 *)sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v2 = sub_144d9fa40(v1->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            v12 = 0;
                            goto L_b3;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v13 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160)));
    if (v13 == NULL) {
        v12 = 0;
    } else {
        v12 = v13->f0x28_32;
    }
L_b3:
    v14 = *(uint32_u *)(this->f0x20_64 + 80);
    v15 = ((struct s_1418dacf0_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)));
    if (v14 != 0) {
        sub_1418db970(((struct s_1418db970_0 *)(local_178)), v15, v14, 0, 0);
    } else {
        sub_1418db300(((struct s_1408bbbd0_0 *)(local_178)), v1, this->f0x194_32, this->f0x198_32, v12);
    }
    if ((void *)local_178 != a2) {
        v16 = a2->f0x0_32;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = ((char *)((void *)a2)) + v17;
                v19 = ((char *)(v18)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v18)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v18)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v18)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v18)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v18)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v18)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v18)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v18)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v18)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v18)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v18)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v18)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v18)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v18)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v18)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v17 = v17 + 80;
            } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v17);
        }
        a2->f0x4_32 = 0;
        sub_1414d2e20(a2, ((struct s_140001550_33 *)(local_178)));
        v35 = a2->f0xb4_32;
        if (v35 != 0) {
            v36 = 0;
            for (;;) {
                v37 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a2)) + v36 + 184)));
                if (v37 != NULL) {
                    v38 = v37->f0x30_32;
                    v37->f0x30_32 = v38 - 1;
                    if (v38 == 1) {
                        sub_144e3f350(v37);
                        sub_144d9c130(((uint64_t)(v37)));
                    }
                }
                v36 = v36 + 8;
                if ((uint64_t)v35 << 3 == v36) break;
            }
        }
        a2->f0xb4_32 = 0;
        v39 = *(uint32_u *)&local_c8[4];
        if (v39 != 0) {
            if (a2->f0xb0_32 < v39) {
                a2->f0xb0_32 = v39;
            }
            v40 = 0;
            do {
                v41 = ((struct s_140052c00_37 *)(*(ptr_u *)(local_1a8 + v40 + 232)));
                *(ptr_u *)(((char *)((void *)a2)) + v40 + 184) = v41;
                if (v41 != NULL) {
                    v41->f0x30_32 = v41->f0x30_32 + 1;
                }
                v40 = v40 + 8;
            } while ((uint64_t)v39 << 3 != v40);
            a2->f0xb4_32 = v39;
        }
        a2->f0xcc_32 = 0;
        v42 = *(uint32_u *)&local_c8[28];
        if (v42 != 0) {
            if (a2->f0xc8_32 < v42) {
                a2->f0xc8_32 = v42;
            }
            memcpy(((char *)((void *)a2)) + 208, local_a8, (uint64_t)v42 << 3);
            a2->f0xcc_32 = v42;
        }
    }
    v43 = *(v256_u *)&local_a8[16];
    *(v256_u *)&a2->f0xf0_64 = *(v256_u *)&local_a8[32];
    *(v256_u *)(((char *)((void *)a2)) + 224) = v43;
    a2->f0x110_32 = *(uint32_u *)&local_a8[64];
    a2->f0x114_8 = *(uint8_t *)&local_a8[68];
    a2->f0x115_8 = *(uint8_t *)&local_a8[69];
    *(uint128_u *)(((char *)((void *)a2)) + 280) = *(uint128_u *)&local_a8[72];
    a2->f0x128_32 = *(uint32_u *)&local_a8[88];
    a2->f0x12c_32 = *(uint32_u *)&local_a8[92];
    a2->f0x130_8 = *(uint8_t *)&local_a8[96];
    a2->f0x131_16 = *(uint16_u *)&local_a8[97];
    *(uint64_u *)&local_c8[24] = 2;
    v44 = *(uint32_u *)&local_c8[4];
    if (v44 != 0) {
        v45 = (uint64_t)local_c8;
        do {
            v45 = v45 + 8;
            v46 = ((struct s_140034e90_1 *)(*(ptr_u *)v45));
            if (v46 == NULL) continue;
            v47 = v46->f0x30_32;
            v46->f0x30_32 = v47 - 1;
            if (v47 == 1) {
                sub_144e3f350(v46);
                sub_144d9c130(((uint64_t)(v46)));
            }
        } while (v45 != (uint64_t)local_1a8 + ((uint64_t)v44 << 3) + 224);
    }
    *(uint64_u *)local_c8 = 2;
    v48 = *(uint32_u *)local_178;
    if (v48 != 0) {
        v49 = 0;
        for (;;) {
            v50 = (uint64_t)local_1a8 + v49;
            v51 = v50 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v50 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v50 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v50 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v50 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v50 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v50 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v50 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v50 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v50 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v50 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v50 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v50 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v50 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v50 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v50 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v49 = v49 + 80;
            if (((uint64_t)v48 << 4) + ((uint64_t)v48 << 6) == v49) break;
        }
    }
    a2->f0x131_8 = 0;
    a2->f0x124_64 = 0x3d4ccccd3dcccccd;
    v67 = this->f0x1a8_64;
    if ((uint32_t)v67 == 0) {
        return 2.0463635575627038e-13;
    }
    v68 = (struct s_1418dacf0_40 *)v15->f0x80_64;
    if (v68 == NULL) {
        v69 = 0x3d4ccccd3dcccccd;
    } else {
        v70 = (struct s_144fb4f10_0 *)v68->f0x40_64;
        if (v70 == NULL) {
            v69 = 0x3d4ccccd3dcccccd;
        } else {
            sub_144fb4f10(v70, local_178, 0);
            v71 = *(float_u *)&local_178[8] - this->f0x1a4_f32;
            a2->f0x120_f32 = v71;
            v69 = (uint64_t)as_u32(v71);
        }
    }
    a2->f0xf0_64 = v67;
    return as_f64(v69);
}

void sub_1418db300(struct s_1418db300_0 *a1, struct s_1418db300_1 *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v11, v13, v14, v16, v17, v22, v44, v45, v46, v50, v51, v52;
    struct s_1418db300_33 *v2;
    uint16_t v3;
    uint64_t v4, v7, v9, v18, v20, v23, v24, v47, v48, v49;
    bool v5;
    struct s_144ef66b0_0 *v10;
    struct s_1418db300_35 *v12;
    struct s_1418db300_37 *v15;
    struct s_1418db300_38 *v19;
    void *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43;
    float v53, v54, v56, v59, v71, v72, v74, v77;
    uint128_t v55, v58, v64, v65, v66, v67, v68, v69, v70, v73, v76;
    struct s_1418db300_39 *v57;
    struct s_1418db300_40 *v60;
    uint8_t v61, v62, v78, v79;
    struct s_144e409c0_0 *v63;
    struct s_1418db300_41 *v75;
    uint8_t local_f8[8];
    uint8_t local_f0[16];
    uint8_t local_e0[17];
    uint128_t local_c8;
    uint128_t local_b8;

    sub_1402c5990(((struct s_1402c5990_0 *)(local_f0)), ((struct s_14002cd70_0 *)(sub_144e258f0(((struct s_1400016d0_33 *)(a2))))));
    v1 = a2->f0x9c_32;
    v2 = (struct s_1418db300_33 *)sub_1414fcd90(v1);
    v3 = v2->f0x28_16;
    v4 = v2->f0x30_64;
    v5 = v3 == 0xffff;
    if (v5) {
        v6 = v1;
    } else {
        v7 = v2->f0x20_64;
        *(uint16_u *)&local_e0[14] = v2->f0x2e_16;
        *(uint32_u *)&local_e0[10] = v2->f0x2a_32;
        *(uint64_u *)local_e0 = v7;
        *(uint16_u *)&local_e0[8] = v3;
        VCALL(a2, 33)(a2, local_f8, local_e0);
        v8 = *(uint32_u *)local_f8;
        if (v8 != 0) {
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16) && *(uint64_u *)v9 != 0) {
                *(uint64_u *)local_f0 = *(uint64_u *)local_f8;
            }
        }
        v6 = a2->f0x9c_32;
    }
    v10 = (struct s_144ef66b0_0 *)a2->f0x20_64;
    v11 = a5;
    *(ptr_u *)&local_f0[8] = a2;
    v12 = (struct s_1418db300_35 *)sub_144ef65c0(v10, v6, 0, 0, 1);
    if (v12 == NULL) {
        v13 = 0;
        v14 = 0;
    } else {
        v13 = v12->f0x20_32;
        v14 = *(uint32_u *)(v12->f0x10_64 + 44);
    }
    v15 = (struct s_1418db300_37 *)sub_144fa1860(v6);
    v16 = v15->f0xe40_64;
    v17 = v15->f0xe50_64;
    v18 = *(uint64_u *)local_f0;
    local_b8 = 0;
    sub_1431b44b0(a1, v18, &local_b8, v13, v14, ((v17 & 2) | (uint64_t)(v16 & 0x8000)) != 0, 0x42820000, 0x3f000000, 0x40000000, 0x3f400000, 0x3f266666, v11);
    if (!v5) {
        v19 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        a1->f0x108_64 = v4;
        v20 = v4 & v19->f0x10_64;
        if (v20 >= v19->f0x18_32) {
            v20 = 0;
        }
        v21 = (void *)v19->f0x20_64;
        v22 = a1->f0x0_32;
        v23 = v19->f0x1c_32 * v20;
        if (v22 != 0) {
            v24 = 0;
            do {
                v25 = ((char *)((void *)a1)) + v24;
                v26 = ((char *)(v25)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v25)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v25)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v25)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v25)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v25)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v25)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v25)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v25)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v25)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v25)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v25)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v25)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v25)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v25)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v25)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v24 = v24 + 80;
            } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 6) != v24);
        }
        a1->f0x4_32 = 0;
        v42 = ((char *)(v21)) + v23;
        v43 = *(ptr_u *)(((char *)(v42)) + 16);
        v44 = *(uint32_u *)(((char *)(v42)) + 8) << 4;
        if (v44 == 0) {
            v45 = 0;
        } else {
            v45 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v45 >> 4) * 80 + (v45 & 0xf)))) break;
                v46 = v45 + 1;
                if (v44 == v46) {
                    v45 = v44;
                    break;
                }
                v45 = v46;
            }
        }
        v47 = (uint64_t)v44 * 5;
        v48 = (uint64_t)(v45 >> 4) * 80 + ((uint64_t)(v45 & 0xf) << 2);
        if (v48 != v47) {
            v49 = v48 + 16;
            do {
                v50 = *(uint32_u *)(((char *)(v43)) + v49);
                *(uint32_u *)local_f8 = v50;
                sub_142b224d0(a1, ((struct s_1400155c0_1 *)(local_e0)), local_f8);
                if (*(uint8_t *)&local_e0[16] == 1) {
                    v51 = *(uint32_u *)&local_e0[12];
                    *(uint32_u *)((uint64_t)(v51 >> 4) * 80 + *(uint64_u *)local_e0 + ((uint64_t)(v51 & 0xf) << 2) + 16) = v50;
                }
                if (v45 == v44) {
                    v52 = v44;
                    goto continue_b63;
                }
                v52 = v45 + 1;
                for (;;) {
                    if (v52 >= v44) {
                        if (v52 == v44) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v52 >> 4) * 80 + (v52 & 0xf)))) goto continue_b63;
                    v52 = v52 + 1;
                }
                v52 = v44;
            continue_b63:
                v49 = (uint64_t)(v52 >> 4) * 80 + ((uint64_t)(v52 & 0xf) << 2) + 16;
                v45 = v52;
            } while (v49 != v47 + 16);
        }
    }
    v53 = as_f32((uint32_t)sub_1403714b0(a4)) - a3;
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v55 = fmodf(v54 + v53, 6.2831855f);
    v56 = as_f32((uint32_t)v55) - v54;
    v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v58 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
    v59 = f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v58));
    if (v57->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v57);
    }
    v60 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f0[8]));
    if (0.7853982f > v59) {
        v61 = 2;
    } else {
        v62 = (1.0471976f > 3.1415927f - v59) << 3;
        if (!(as_f32((uint32_t)v58) > 0.0f)) {
            v61 = v62 | 1;
        } else {
            v61 = v62 | 4;
        }
    }
    a1->f0x12c_8 = v61;
    v63 = (struct s_144e409c0_0 *)sub_144e63d10(v60->f0x9c_32);
    if (v63 == NULL) {
        return;
    }
    sub_144e409c0(v63, &local_c8);
    v64 = local_c8;
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
    v70 = v_fmul32x4(v69, v69);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > 0.01f)) {
        return;
    }
    v71 = as_f32((uint32_t)sub_1403714b0(atan2f(v69 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v69, v69, 1, 1, 3, 3)))) - as_f32((uint32_t)a4);
    v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v73 = fmodf(v72 + v71, 6.2831855f);
    v74 = as_f32((uint32_t)v73) - v72;
    v75 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v76 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v73, as_u32(v74), 0, 32));
    v77 = f32_max_x86(as_f32((uint32_t)(v76 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v76));
    if (v75->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v75);
    }
    if (0.7853982f > v77) {
        v78 = 2;
    } else {
        v79 = (1.0471976f > 3.1415927f - v77) << 3;
        if (!(as_f32((uint32_t)v76) > 0.0f)) {
            v78 = v79 | 1;
        } else {
            v78 = v79 | 4;
        }
    }
    a1->f0x12d_8 = v78;
    return;
}
