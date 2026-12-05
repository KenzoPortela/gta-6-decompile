#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff2bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140300360.h"
#include "unsorted/14042cc40.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/140a60380.h"
#include "unsorted/1414a04d0.h"
#include "unsorted/141ff1da0.h"
#include "unsorted/142fff270.h"
#include "unsorted/143065af0.h"
#include "unsorted/143076740.h"
#include "unsorted/144da28f0.h"
#include "unsorted/145311e80.h"

int32_t sub_141ff2bc0(struct class_1463c0050 *a1)
{
    uint64_t v1, v9, v11, v14, v15, v16, v18, v20, v25, v26, v27, v28, v40, v41, v44, v51, v55, v58;
    struct s_141ff2bc0_32 *v2;
    float v3, v47, v50;
    struct s_141ff2bc0_33 *v4, *v21;
    int32_t v5, v8, v10, v13, v17, v24;
    uint32_t v6, v22, v30, v32, v33, v34, v39, v42, v53, v59;
    void *v7, *v29, *v35, *v37, *v38, *v43, *v46, *v52, *v54, *v56, *v57;
    struct s_141ff2bc0_34 *v12;
    struct s_141ff2bc0_35 *v19;
    struct s_141ff2bc0_48 *v23;
    struct s_141ff2bc0_36 *v31;
    struct s_141ff2bc0_37 *v36;
    struct s_141ff2bc0_44 *v45;
    uint8_t v48;
    struct s_141ff2bc0_39 *v49;
    uint8_t local_1b8[56];

    v1 = a1->f0x518_64;
    if (!((v1 >> 20) & 1)) {
        v2 = (struct s_141ff2bc0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
            return 0;
        }
        if (((uint8_t)(((uint32_t)v1 >> 10) & 1) | (!((v1 >> 47) & 1) & (a1->f0x224_32 != -1))) != 0) {
            return 0;
        }
        v3 = a1->f0xd4_f32;
        if (v3 == 0.0f) {
            v4 = (struct s_141ff2bc0_33 *)a1->f0x3f0_64;
            if (v4 != NULL && v4->f0x150_16 == 0) {
                if ((uint8_t)sub_140300360(a1) != 0) {
                    return 0;
                }
            }
        }
        v5 = a1->f0x1a8_32;
        if (v5 > 1744288414) {
            if (v5 == 1744288415) {
                v6 = a1->f0x68_32;
                goto L_b39;
            }
            if (v5 != 2024172842) goto L_b53;
        } else if (v5 != 835313028) {
            if (v5 != 1079533954) goto L_b53;
            v7 = (void *)a1->f0x650_64;
            if (v7 == NULL) goto L_b53;
            if ((uint8_t)sub_145311e80(v7 + 1296) == 0) goto L_b53;
            sub_1430840a0(a1, 0, 0);
            return 0;
        }
        if (a1->f0x898_8 == 0) {
            a1->f0x898_8 = 1;
        }
        if (a1->f0x8b0_8 != 0) {
            a1->f0x8b0_8 = 0;
        }
        v8 = a1->f0x68_32;
        if (v8 >= 1) {
            v9 = (int64_t)v8 + 1;
            v10 = 0;
            do {
                v11 = *(uint64_u *)((void *)a1 + (v9 << 3) + 16);
                if (v11 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v10 << 3) + 56) = v11;
                    v10 = v10 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
            while (v10 != 0) {
                v12 = *(ptr_u *)(local_1b8 + ((int64_t)v10 << 3) + 48);
                if ((v12->f0xd0_32 & 0x7ff) == 355) {
                    sub_14306cd20(v12);
                    v12->f0x2d0_8 = v12->f0x2d0_8 | 0x18;
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v13 = v12->f0x68_32;
                v10 = v10 - 1;
                if (v13 < 1) continue;
                v14 = (int64_t)v13 + 1;
                do {
                    v15 = *(uint64_u *)((void *)v12 + (v14 << 3) + 16);
                    if (v15 != 0) {
                        *(uint64_u *)(local_1b8 + ((int64_t)v10 << 3) + 56) = v15;
                        v10 = v10 + 1;
                    }
                    v14 = v14 - 1;
                } while (v14 > 1);
            }
        }
        if (v5 != 1744288415) goto L_b53;
        v6 = v8;
    L_b39:
        if ((int32_t)v6 >= 1) {
            v16 = (uint64_t)v6 + 1;
            v17 = 0;
            do {
                v18 = *(uint64_u *)((void *)a1 + (v16 << 3) + 16);
                if (v18 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v17 << 3) + 56) = v18;
                    v17 = v17 + 1;
                }
                v16 = v16 - 1;
            } while (v16 > 1);
            while (v17 != 0) {
                v19 = *(ptr_u *)(local_1b8 + ((int64_t)v17 << 3) + 48);
                if ((v19->f0xd0_32 & 0x7ff) == 355) {
                    if (a1->f0x650_64 == 0) break;
                    v20 = a1->f0x518_64;
                    if (!((v20 >> 53) & 1)) {
                        if (!((v20 >> 52) & 1)) break;
                        sub_14306cd20(v19);
                        v19->f0x2d0_8 = v19->f0x2d0_8 | 0x20;
                        sub_142fff270(v2, 1);
                        return 0;
                    }
                    v21 = (struct s_141ff2bc0_33 *)a1->f0x3f0_64;
                    if (v21 == NULL) break;
                    v22 = v21->f0x38_32;
                    if (!((v22 >> 26) & 1)) {
                        if ((v22 >> 24) & 1) break;
                        v23 = (struct s_141ff2bc0_48 *)sub_14058c230(v21->f0x98_32);
                        if (v23 == NULL || (v23->f0x3b_8 & 4) == 0) break;
                        if ((v20 >> 49) & 1) {
                            return 0;
                        }
                        a1->f0x518_64 = v20 | 0x2000000000000;
                        return 0;
                    }
                    if (a1->f0x898_8 == 0) {
                        a1->f0x898_8 = 1;
                    }
                    if (a1->f0x8b0_8 == 0) {
                        a1->f0x8b0_8 = 1;
                    }
                    if ((v20 >> 49) & 1) {
                        a1->f0x518_64 = v20 & 0xfffdffffffffffff;
                    }
                    sub_14306cd20(v19);
                    v19->f0x2d0_8 = v19->f0x2d0_8 | 0x18;
                    return 0;
                }
                v24 = v19->f0x68_32;
                v17 = v17 - 1;
                if (v24 < 1) continue;
                v25 = (int64_t)v24 + 1;
                do {
                    v26 = *(uint64_u *)((void *)v19 + (v25 << 3) + 16);
                    if (v26 != 0) {
                        *(uint64_u *)(local_1b8 + ((int64_t)v17 << 3) + 56) = v26;
                        v17 = v17 + 1;
                    }
                    v25 = v25 - 1;
                } while (v25 > 1);
            }
        }
    L_b53:
        if (a1->f0x150_16 == 0) {
            return 0;
        }
        v27 = 0;
        v28 = 0;
        do {
            v29 = (void *)(a1->f0x148_64 + v27);
            v30 = *(uint32_u *)v29;
            if (v30 == 0x1ffff) goto continue_b56;
            v31 = *(ptr_u *)&g_14a9b3f48;
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((v30 ^ v33) > 0x1ffff || (v34 = v31->f0x30_32, (v33 & v34) != v34)) goto continue_b56;
            v35 = (void *)v31->f0x0_64;
            if (v35 == NULL) goto continue_b56;
            v36 = *(ptr_u *)(v29 + 8);
            if (v36 == NULL) goto continue_b56;
            v37 = v35 + v32 * v31->f0x8_32;
            v38 = v37 + 112;
            v39 = *(uint32_u *)v38 - 2;
            v40 = ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)(v39 < 5);
            if (*(uint32_u *)(v37 + 36) == 0x40586182) {
                v41 = a1->f0x518_64;
                if ((v41 >> 42) & 1) {
                    a1->f0x518_64 = v41 & 0xfffffbffffffffff;
                    v40 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
                }
            }
            *(uint64_u *)&local_1b8[40] = *(uint64_u *)(v37 + 496);
            v42 = v36->f0x38_32;
            if (((uint8_t)v42 & 8) != 0) {
                if (a1->f0x68_32 == 0) {
                    *(uint64_u *)&local_1b8[48] = 0;
                } else {
                    *(uint64_u *)&local_1b8[48] = a1->f0x20_64;
                }
                if (*(uint64_u *)&local_1b8[40] == 0) {
                    sub_141ff1da0(*(uint64_u *)&local_1b8[48], v36->f0x44_32);
                    goto continue_b56;
                }
                v43 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                if (v43 == NULL) {
                    v44 = 68;
                } else if ((uint8_t)VCALL(v43, 0)(v43, 0xd4472091, 0x1ffff)   == 0) {
                    v44 = 68;
                } else if ((uint8_t)sub_14042d540(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 3136)) != 0) {
                    v44 = 64;
                } else {
                    v44 = 68;
                }
                sub_141ff1da0(*(uint64_u *)&local_1b8[48], *(uint32_u *)((void *)v36 + v44));
                v45 = *(ptr_u *)&local_1b8[40];
                v46 = (void *)v45->f0xc40_64;
                if (v46 == NULL) {
                    v47 = 0.0f;
                } else {
                    v45 = (struct s_141ff2bc0_44 *)VCALL(v46, 0)(v46, 0xd4472091);
                    if ((uint8_t)(uint64_t)v45 == 0) {
                        v47 = 0.0f;
                    } else {
                        v45 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                        if ((v45->f0x18_8 & 2) == 0) {
                            v47 = 0.0f;
                        } else {
                            v47 = v45->f0x14_f32;
                            if (!(v47 >= 0.0f)) {
                                v47 = 0.0f;
                            }
                        }
                    }
                }
                v48 = v36->f0x38_32;
                v40 = ((uint64_t)v45 & 0xffffffffffffff00) | (uint8_t)(v47 >= 1.0f);
            } else {
                v48 = v42;
            }
            if ((v48 & 0x10) != 0) {
                if (*(uint64_u *)&local_1b8[40] == 0) goto continue_b56;
                if ((uint8_t)sub_143084290(*(uint64_u *)&local_1b8[40]) != 0) {
                    v49 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                    v50 = v49->f0x14_f32;
                    if (v50 >= 0.0f) {
                        *(uint32_u *)&local_1b8[48] = ((uint64_t)v49 & 0xffffffffffffff00) | 1;
                        if (v50 >= 1.0f) goto L_b79;
                    }
                }
            } else if ((uint8_t)v40 != 0) {
                v51 = *(uint64_u *)&local_1b8[40];
                *(uint32_u *)&local_1b8[48] = (v40 & 0xffffffffffffff00) | 1;
                if (v51 != 0) goto L_b79;
                goto L_b84;
            }
            if (*(uint64_u *)&local_1b8[40] == 0 || *(uint32_u *)v38 - 7 > 1) goto continue_b56;
            *(uint32_u *)&local_1b8[48] = 0;
        L_b79:
            v52 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
            if (v52 != NULL) {
                if ((uint8_t)VCALL(v52, 0)(v52, 0xd4472091)   != 0) {
                    if ((uint8_t)sub_14042d540(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 3136)) != 0 && (v36->f0x38_8 & 0x41) != 0) {
                        a1->f0x224_32 = v28;
                        goto L_b86;
                    }
                }
            }
            if (*(uint8_t *)&local_1b8[48] == 0) goto continue_b56;
        L_b84:
            if (*(uint32_u *)v38 == 4) {
                a1->f0x224_32 = v28;
            }
        L_b86:
            sub_14307c570(a1, v29, v36, v2);
            v53 = *(uint32_u *)(v29 + 4);
            if ((int32_t)v53 < 0 || v53 >= v36->f0x8_16) goto continue_b56;
            v54 = (void *)v36->f0x0_64;
            if (v54 == NULL) goto continue_b56;
            v55 = *(uint64_u *)&local_1b8[40];
            v56 = v54 + (int64_t)(int32_t)v53 * 24;
            a1->f0x22c_32 = *(uint32_u *)&g_14abbef40;
            if (v55 != 0) {
                v57 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                if (v57 != NULL) {
                    if ((uint8_t)VCALL(v57, 0)(v57, 0xd4472091)   != 0) {
                        if ((uint8_t)sub_14042d540(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 3136)) != 0 && (v36->f0x38_8 & 0x41) != 0) {
                            a1->f0x220_32 = *(uint32_u *)v56;
                        }
                    }
                }
            }
            if ((uint8_t)sub_1414a04d0(a1, v56, v36->f0x10_32, 0) == 0) goto continue_b56;
            v58 = a1->f0x518_64;
            v59 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
            if ((~(uint32_t)v58 & 0x100008) == 0) {
                return v59;
            }
            a1->f0x518_64 = v58 | 0x100008;
            return v59;
        continue_b56:
            v28 = v28 + 1;
            v27 = v27 + 16;
        } while (v28 < a1->f0x150_16);
        return 0;
    }
    a1->f0x518_64 = v1 & 0xffffffffffefffff;
    return 0;
}
