#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db6f90.h"
#include "unsorted/140008c80.h"
#include "unsorted/140072420.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14066e950.h"
#include "unsorted/140a173f0.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/141b79180.h"
#include "unsorted/1434015a0.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/145068190.h"
#include "unsorted/1451d3150.h"
#include "unsorted/145338b30.h"
#include "unsorted/145548700.h"

uint64_t sub_144db6f90(struct s_144db6f90_0 *a1)
{
    struct s_144db6f90_32 *v1;
    uint8_t v2, v7, v9, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v3, v21, v22, v23, v37, v39, v43, v45, v52, v53, v59, v60, v76;
    uint64_t v4, v5, v6, v8, v12, v25, v29, v30, v31, v34, v46, v48, v51, v55, v58, v62, v63, v64, v65,
        v66, v67, v69, v71, v73, v75;
    uint128_t v10, v11;
    void *v13, *v26, *v28, *v38, *v40, *v44, *v47, *v54, *v61;
    struct s_144db6f90_35 *v24;
    bool v27;
    struct s_144db6f90_36 *v32;
    float v33, v35, v36, v41, v42, v49, v50, v56, v57, v68, v70, v72, v74, v77;
    uint32_t local_258;
    uint32_t local_254;
    uint8_t local_250[34];
    uint8_t local_228[36];
    uint8_t local_1f0[16];
    uint8_t local_1d8[80];
    uint8_t local_188[281];

    v1 = (struct s_144db6f90_32 *)a1->f0xa0_64;
    v2 = a1->f0x64c_8;
    if ((v2 & 6) != 0) {
        *(v256_u *)&a1->f0x5c4_8 = v256(0, 0, 0, 0);
        a1->f0x64c_8 = v2 & 0xf9;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_145068190(((struct class_1463e5de0 *)(v1->f0x20_64)), v3);
    v5 = a1->f0x100_64;
    v6 = ((uint64_t)(((struct class_1463e5710 *)((struct class_1463e5710 *)local_228))->ctor()));
    if ((uint8_t)v4 == 0 || v5 == 0) {
        v7 = 0;
    } else {
        v6 = sub_1434015a0(v3, ((struct class_1463e5710 *)(local_228)));
        v7 = v6;
    }
    if ((uint8_t)v4 == 0) {
        return v6;
    }
    if ((uint8_t)sub_1451d3150(a1, 0) == 0) {
        if ((uint8_t)sub_145338b30(a1, 0) == 0) {
            if ((uint8_t)sub_1451d3150(a1, 3) == 0) {
                if ((uint8_t)sub_145338b30(a1, 3) == 0) {
                    if ((uint8_t)sub_1451d3150(a1, 1) == 0) {
                        v8 = sub_145338b30(a1, 1);
                        v9 = (uint8_t)v8 | v7;
                        if (v9 != 1) {
                            return (v8 & 0xffffffffffffff00) | v9;
                        }
                    }
                }
            }
        }
    }
    sub_140a18d00(((struct s_140a18d00_0 *)(local_1d8)));
    sub_140a18990(((struct s_140a18990_0 *)(local_188)));
    *(v256_u *)&local_188[240] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_188[280] = *(uint8_t *)&local_188[280] & 0xfc;
    *(uint64_u *)&local_188[272] = 0;
    sub_14066e950(((struct class_1464015b0 *)(a1->f0xa8_64)), ((struct s_14066e950_1 *)(local_1d8)));
    v10 = *(uint32_u *)&local_188[276];
    v11 = *(uint32_u *)&local_188[272];
    v6 = a1->f0x8_64;
    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v13 = (void *)(v6 + v12);
    v14 = *(uint8_t *)(((char *)(v13)) + 24);
    if (v14 == 30) {
        v15 = *(uint8_t *)(((char *)(v13)) + 25);
        if (v15 != 30) {
            v16 = v15;
        } else {
            v17 = *(uint8_t *)(((char *)(v13)) + 26);
            if (v17 != 30) {
                v16 = v17;
            } else {
                v18 = *(uint8_t *)(((char *)(v13)) + 27);
                if (v18 != 30) {
                    v16 = v18;
                } else {
                    v19 = *(uint8_t *)(((char *)(v13)) + 28);
                    if (v19 != 30) {
                        v16 = v19;
                    } else {
                        v20 = *(uint8_t *)(((char *)(v13)) + 29);
                        if (v20 == 30) {
                            return v6;
                        }
                        v16 = v20;
                    }
                }
            }
        }
    } else {
        v16 = v14;
    }
    v6 = *(uint64_u *)(v6 + ((uint64_t)v16 << 3) + 160);
    if (v6 == 0) {
        return v6;
    }
    v6 = ((uint64_t)(sub_144da60a0(((struct s_144cd75c0_0 *)(local_250)), ((void *)(*(uint64_u *)(v6 + 40) + 24)), 26, 0x687ad00d)));
    if (*(uint8_t *)&local_250[33] != 0) {
        return v6;
    }
    v21 = v_fcmp_olt32x4(0, v11) & v_fcmp_oeq32x4(v10, 0);
    v22 = 3 - v21;
    v23 = v21 + 4;
    local_254 = (uint32_t)1 << ((uint8_t)v23 & 0x1f);
    local_258 = (uint32_t)1 << ((uint8_t)v22 & 0x1f);
    do {
        sub_140008c80(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)&local_250[8] + 40))), ((struct s_140008c80_1 *)(local_1f0)));
        v24 = ((struct s_140072420_39 *)(*(ptr_u *)&local_1f0[8]));
        if (v24 == NULL) goto continue_b25;
        v25 = v24->f0x8_64;
        v26 = ((char *)((void *)v24)) + v25 + 8;
        v27 = v25 == 1;
        if (v27) {
            v28 = NULL;
        } else {
            v28 = v26;
        }
        v29 = (uint64_t)v24->f0x4_32 & 0x7fffffff;
        if (v29 == 0) goto continue_b25;
        v30 = v29 << 2;
        v31 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v28)) + v31) != 0x9a5b381) goto continue_144db72b8;
            v32 = ((struct s_144db6f90_36 *)(*(ptr_u *)&local_250[8]));
            if (v32->f0xf_8 != 26) {
                v33 = 1.0f;
            } else {
                v33 = as_f32(v32->f0x20_32);
            }
            v34 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v28)) + v34) != 0x84533f51) goto continue_144db730e;
                a1->f0x5c4_8 = a1->f0x5c4_8 | 2;
                v35 = v33 + a1->f0x5cc_f32;
                if (v35 > 1.0f) {
                    v36 = 1.0f;
                } else {
                    v36 = v35;
                }
                if (0.0f > v35) {
                    v36 = 0.0f;
                }
                a1->f0x5cc_f32 = v36;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v25 = v24->f0x8_64;
                v37 = v24->f0x4_32;
                v38 = ((char *)((void *)v24)) + 8 + v25;
                if (v25 == 1) {
                    v26 = NULL;
                } else {
                    v26 = v38;
                }
                v39 = v37 & 0x7fffffff;
                if (v39 != 0) {
                    v29 = v39;
                    break;
                }
                goto break_b24;
            continue_144db730e:
                v34 = v34 + 4;
                if (v30 == v34) {
                    if (v27) {
                        v38 = v26;
                        v26 = NULL;
                        break;
                    }
                    v38 = v26;
                    break;
                }
            }
            v40 = v26;
            for (;;) {
                if (*(uint32_u *)v40 != 0x110935eb) goto continue_144db733d;
                a1->f0x5c4_8 = a1->f0x5c4_8 | 4;
                v41 = v33 + a1->f0x5d0_f32;
                if (v41 > 1.0f) {
                    v42 = 1.0f;
                } else {
                    v42 = v41;
                }
                if (0.0f > v41) {
                    v42 = 0.0f;
                }
                a1->f0x5d0_f32 = v42;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v25 = v24->f0x8_64;
                v43 = v24->f0x4_32;
                v44 = ((char *)((void *)v24)) + 8 + v25;
                if (v25 == 1) {
                    v38 = NULL;
                } else {
                    v38 = v44;
                }
                v45 = v43 & 0x7fffffff;
                if (v45 != 0) {
                    v29 = v45;
                    break;
                }
                goto break_b24;
            continue_144db733d:
                v40 = ((char *)(v40)) + 4;
                if ((uint64_t)v40 == (uint64_t)v26 + (v29 << 2)) {
                    if (v25 == 1) {
                        v44 = v38;
                        v38 = NULL;
                        break;
                    }
                    v44 = v38;
                    break;
                }
            }
            v46 = v29 << 2;
            v47 = v38;
            for (;;) {
                if (*(uint32_u *)v47 != 0xa114d27d) goto continue_144db736d;
                a1->f0x5c4_32 = a1->f0x5c4_32 | local_254;
                v48 = (uint64_t)a1 + ((uint64_t)v23 << 2) + 1480;
                v49 = v33 + *(float_u *)v48;
                if (0.0f > v49) {
                    v50 = 0.0f;
                } else {
                    v50 = f32_min_x86(1.0f, v49);
                }
                *(float_u *)v48 = v50;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v51 = v24->f0x8_64;
                v52 = v24->f0x4_32;
                if (v51 == 1) {
                    v44 = NULL;
                } else {
                    v44 = ((char *)((void *)v24)) + 8 + v51;
                }
                v53 = v52 & 0x7fffffff;
                if (v53 == 0) goto break_b24;
                v54 = ((char *)(v44)) + ((uint64_t)v53 << 2);
                v28 = v44;
                v29 = v53;
            L_b66:
                break;
            continue_144db736d:
                v47 = ((char *)(v47)) + 4;
                if ((uint64_t)v47 == (uint64_t)v38 + v46) {
                    if (v25 == 1) {
                        v44 = NULL;
                    }
                    v54 = ((char *)(v44)) + v46;
                    v28 = v44;
                    break;
                }
            }
            if (*(uint32_u *)v44 != 0x3836e1fb) {
                v44 = ((char *)(v44)) + 4;
                if (v44 != v54) goto L_b66;
            } else {
                a1->f0x5c4_32 = a1->f0x5c4_32 | local_258;
                v55 = (uint64_t)a1 + ((uint64_t)v22 << 2) + 1480;
                v56 = v33 + *(float_u *)v55;
                if (0.0f > v56) {
                    v57 = 0.0f;
                } else {
                    v57 = f32_min_x86(1.0f, v56);
                }
                *(float_u *)v55 = v57;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v58 = v24->f0x8_64;
                v59 = v24->f0x4_32;
                if (v58 == 1) {
                    v28 = NULL;
                } else {
                    v28 = ((char *)((void *)v24)) + 8 + v58;
                }
                v60 = v59 & 0x7fffffff;
                if (v60 == 0) break;
                v29 = v60;
            }
        L_b33:
            v61 = v28;
            while (*(uint32_u *)v61 != 0xfce4fee8) {
                v61 = ((char *)(v61)) + 4;
                if ((uint64_t)v61 == (uint64_t)v28 + (v29 << 2)) goto break_b24;
            }
            sub_14143b0f0(a1, 28, 1, 0);
            a1->f0x64c_8 = a1->f0x64c_8 | 4;
            break;
        continue_144db72b8:
            v31 = v31 + 4;
            if (v30 == v31) goto L_b33;
        }
    break_b24:
        if (v7 == 0) goto continue_b25;
        v62 = v24->f0x8_64;
        v63 = v62 != 1 ? (uint64_t)&v24->f0x8_64 + v62 : 0;
        v64 = (uint64_t)v24->f0x4_32 & 0x7fffffff;
        if (v64 == 0) goto continue_b25;
        v65 = v64 << 2;
        v66 = 0;
        while (*(uint32_u *)(v63 + v66) != 0xd71b7cb4) {
            v66 = v66 + 4;
            if (v65 == v66) goto continue_b25;
        }
        v67 = *(uint64_u *)&local_250[8] + 32;
        v68 = *(float_u *)v67;
        v69 = 0;
        do {
            if (*(uint32_u *)(v63 + v69) != 0x8b6d1005) goto continue_144db75f3;
            v70 = v68 * *(float_u *)&local_228[16];
            *(float_u *)v67 = v70;
            goto continue_b25;
        continue_144db75f3:
            v69 = v69 + 4;
        } while (v65 != v69);
        v71 = 0;
        do {
            if (*(uint32_u *)(v63 + v71) != 0x7773e813) goto continue_144db7546;
            v72 = v68 * *(float_u *)&local_228[20];
            *(float_u *)v67 = v72;
            goto continue_b25;
        continue_144db7546:
            v71 = v71 + 4;
        } while (v65 != v71);
        v73 = 0;
        do {
            if (*(uint32_u *)(v63 + v73) != 0x692e4b88) goto continue_144db7562;
            v74 = v68 * *(float_u *)&local_228[24];
            *(float_u *)v67 = v74;
            goto continue_b25;
        continue_144db7562:
            v73 = v73 + 4;
        } while (v65 != v73);
        v75 = 0;
        while (*(uint32_u *)(v63 + v75) != 0xfaba6f31) {
            v75 = v75 + 4;
            if (v65 == v75) {
                v76 = as_u32(v68);
                *(uint32_u *)v67 = v76;
                goto continue_b25;
            }
        }
        v77 = v68 * *(float_u *)&local_228[32];
        *(float_u *)v67 = v77;
    continue_b25:
        v6 = sub_144db7670(((struct s_144cd75c0_0 *)(local_250)));
    } while (*(uint8_t *)&local_250[33] != 1);
    return v6;
}
