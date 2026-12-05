#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143818960.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1400f7490.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140300240.h"
#include "unsorted/14034b9a0.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140ac0740.h"
#include "unsorted/140ac0760.h"
#include "unsorted/140ddd730.h"
#include "unsorted/1410bcf30.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/141a049a0.h"
#include "unsorted/1426f6380.h"
#include "unsorted/142bdc110.h"
#include "unsorted/1432eab30.h"
#include "unsorted/1432eb460.h"
#include "unsorted/1432eb490.h"
#include "unsorted/1432ebad0.h"
#include "unsorted/1432ebb00.h"
#include "unsorted/1432ebd40.h"
#include "unsorted/1438187c0.h"
#include "unsorted/143d43720.h"
#include "unsorted/143d58640.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144f8d940.h"
#include "unsorted/144f8daa0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145509850.h"
#include "unsorted/14558d880.h"
#include "unsorted/1455bdba0.h"
#include "unsorted/1459b6280.h"
#include "unsorted/145d96690.h"
#include "unsorted/145db0030.h"

int32_t sub_143818960(struct s_143818960_0 *a1, struct s_143818960_1 *a2, struct s_143818960_2 *a3)
{
    uint32_t v1, v4, v9, v10, v13, v14, v15, v20, v21, v25, v32, v33, v34, v39, v41;
    struct s_143818960_32 *v2;
    struct s_143818960_33 *v3;
    uint64_t v5, v7, v17, v24, v30, v31, v37, v43, v44, v54;
    void *v6, *v8, *v16, *v19, *v22, *v23, *v28, *v29, *v45, *v55;
    struct s_143818960_34 *v11;
    struct s_143818960_35 *v12;
    struct s_143818960_36 *v18;
    struct s_143818960_37 *v26;
    int32_t v27;
    struct s_143818960_38 *v35;
    struct s_143d58640_0 *v36;
    struct s_1400f7440_0 *v38;
    struct s_145db0030_0 *v40;
    struct s_14558d880_0 *v42;
    uint8_t v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62;
    struct s_1410bcf30_0 *v53;
    struct s_142be11d0_0 *v63;
    struct class_1462b03e0 *v64;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[40];
    uint8_t local_130[40];
    uint8_t local_f8[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143818960_32 *)sub_144e34680(v1);
    v3 = (struct s_143818960_33 *)sub_144e68150(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x4eb_8 == 1) {
        if ((uint8_t)sub_145d96690(a2) == 0) {
            return 0;
        }
    }
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = ((char *)((void *)a3)) + 8;
        v7 = v5;
        while (*(uint64_u *)v6 != (uint64_t)a2) {
            if (v7 == 8) goto L_b8;
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 8;
        }
        v8 = ((char *)(v6)) + 8;
        memmove(v6, v8, ((uint64_t)(((char *)((void *)a3)) + v5 + 8 - (uint64_t)v8)));
        a3->f0x4_32 = a3->f0x4_32 - 1;
    }
L_b8:
    v9 = (uint32_t)sub_1438187c0(((struct s_1411e1da0_42 *)(v2->f0x10_64)), v3, a2);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_130))->ctor_116();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_130))) != 0) {
        v10 = a2->f0x20_32;
        v11 = (struct s_143818960_34 *)sub_1432eab30(((void *)(*(uint64_u *)&local_130[32])));
        sub_143d43720(v3, v11->f0x4_32, ((void *)(v11->f0x8_64)), v10);
    }
    v12 = (struct s_143818960_35 *)sub_1401ec990(((void *)(a2->f0x10_64)));
    v13 = v12->f0x4_32;
    v14 = a1->f0x9c_32;
    if (v13 == 0) {
        v15 = v14;
    } else {
        v16 = (void *)v12->f0x8_64;
        v17 = ((uint64_t)(sub_144db6340(v14)));
        v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        if (v18 == NULL) {
            v15 = v14;
        } else {
            v19 = v16;
            for (;;) {
                if (v18 != NULL) {
                    v20 = *(uint32_u *)v19;
                    if (v20 != 0) {
                        if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
                            v21 = v18->f0x14_32;
                            if (v21 == 0) goto L_b34;
                            v22 = (void *)v18->f0x18_64;
                            v23 = *(ptr_u *)&g_14ab83ec0;
                            v24 = 0;
                            for (;;) {
                                v25 = *(uint32_u *)(((char *)(v22)) + v24);
                                v26 = ((struct s_141a049a0_35 *)(((char *)(v23)) + v25));
                                if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v20) break;
                                v24 = v24 + 4;
                                if ((uint64_t)v21 << 2 == v24) goto L_b34;
                            }
                        } else {
                            v27 = v18->f0x14_32 - 1;
                            if (v27 < 0) goto L_b34;
                            v28 = (void *)v18->f0x18_64;
                            v29 = *(ptr_u *)&g_14ab83ec0;
                            v30 = 0;
                            v31 = (uint32_t)v27;
                            for (;;) {
                                v32 = (uint32_t)(v30 + v31) >> 1;
                                v33 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 2));
                                v26 = ((struct s_141a049a0_35 *)(((char *)(v29)) + v33));
                                v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v26 : (uint64_t)v33) + 32);
                                if (v34 == v20) break;
                                if (v34 > v20) {
                                    v31 = v32 - 1;
                                } else {
                                    v30 = v32 + 1;
                                }
                                if ((int32_t)v30 > (int32_t)v31) goto L_b34;
                            }
                        }
                        if (v26 != NULL && v26->f0x19_8 == 1) {
                            v35 = (struct s_143818960_38 *)sub_1408e1630(((void *)(v26->f0x10_64)));
                            if (v35 != NULL) {
                                sub_1432ebd40(((void *)(v17 + 1664)), v35->f0x4_32, ((void *)(v35->f0x8_64)));
                            }
                        }
                    }
                }
            L_b34:
                v19 = ((char *)(v19)) + 4;
                if ((uint64_t)v19 == (uint64_t)v16 + ((uint64_t)v13 << 2)) break;
                v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
            v15 = a1->f0x9c_32;
        }
    }
    v36 = (struct s_143d58640_0 *)sub_14034b9a0(v15);
    if (v36 != NULL) {
        v37 = sub_143d58640(v36, a2->f0x20_32);
        if ((uint32_t)v37 != -1) {
            do {
                sub_1459b6280(v36, (uint32_t)v37);
                v37 = sub_143d58640(v36, a2->f0x20_32);
            } while ((uint32_t)v37 != -1);
            v15 = a1->f0x9c_32;
        }
    }
    v38 = (struct s_1400f7440_0 *)sub_1400f7490(v15);
    if (v38 != NULL) {
        sub_1400f7440(v38, a2, 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_168))->ctor_38();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_168))) != 0) {
        if (*(uint32_u *)sub_140ac0740(((void *)(*(uint64_u *)&local_168[32]))) != 0) {
            sub_140156530(a1->f0x9c_32);
        }
    }
    sub_144f8daa0(a1, a2, 0);
    sub_144f8da10(a1->f0x9c_32, a2, 0);
    v39 = a1->f0x9c_32;
    v40 = (struct s_145db0030_0 *)sub_144e9dbe0(v39);
    if (v40 != NULL) {
        sub_145db0030(v40, a2);
        v41 = a1->f0x9c_32;
    } else {
        v41 = v39;
    }
    v42 = (struct s_14558d880_0 *)sub_144ec8c40(v41);
    if (v42 != NULL) {
        sub_14558d880(v42, a2, 0);
        v41 = a1->f0x9c_32;
    }
    v43 = sub_144d9fa40(v41);
    if (v43 != 0) {
        v44 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
        v45 = (void *)(v43 + v44);
        v46 = *(uint8_t *)(((char *)(v45)) + 24);
        if (v46 != 30) {
            v47 = v46;
        } else {
            v48 = *(uint8_t *)(((char *)(v45)) + 25);
            if (v48 != 30) {
                v47 = v48;
            } else {
                v49 = *(uint8_t *)(((char *)(v45)) + 26);
                if (v49 != 30) {
                    v47 = v49;
                } else {
                    v50 = *(uint8_t *)(((char *)(v45)) + 27);
                    if (v50 != 30) {
                        v47 = v50;
                    } else {
                        v51 = *(uint8_t *)(((char *)(v45)) + 28);
                        if (v51 != 30) {
                            v47 = v51;
                        } else {
                            v52 = *(uint8_t *)(((char *)(v45)) + 29);
                            v47 = v52;
                            if (v52 == 30) goto L_b60;
                        }
                    }
                }
            }
        }
        v53 = ((struct s_140ddd730_0 *)(*(ptr_u *)(v43 + ((uint64_t)v47 << 3) + 160)));
        if (v53 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_f8))->ctor_73();
            for (;;) {
                if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_f8))) == 0) {
                    v47 = __clobbered_rcx;
                    break;
                }
                sub_1432eb490(((void *)(*(uint64_u *)&local_f8[32])), &local_16c);
                sub_1410bcf30(v53, local_16c);
            }
        }
    L_b60:
        v54 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
        v55 = (void *)(v43 + v54);
        v56 = *(uint8_t *)(((char *)(v55)) + 24);
        if (v56 != 30) {
            v57 = v56;
        } else {
            v58 = *(uint8_t *)(((char *)(v55)) + 25);
            if (v58 != 30) {
                v57 = v58;
            } else {
                v59 = *(uint8_t *)(((char *)(v55)) + 26);
                if (v59 != 30) {
                    v57 = v59;
                } else {
                    v60 = *(uint8_t *)(((char *)(v55)) + 27);
                    if (v60 != 30) {
                        v57 = v60;
                    } else {
                        v61 = *(uint8_t *)(((char *)(v55)) + 28);
                        if (v61 != 30) {
                            v57 = v61;
                        } else {
                            v62 = *(uint8_t *)(((char *)(v55)) + 29);
                            if (v62 == 30) goto L_143818da6;
                            v57 = v62;
                        }
                    }
                }
            }
        }
        v63 = ((struct s_142be11d0_0 *)(*(ptr_u *)(v43 + ((uint64_t)v57 << 3) + 160)));
        if (v63 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_f8))->ctor_80();
            for (;;) {
                if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_f8))) == 0) break;
                sub_1432ebb00(((void *)(*(uint64_u *)&local_f8[32])), &local_170);
                sub_142be11d0(v63, local_170);
            }
        }
    }
L_143818da6:
    if ((v3->f0x4e9_8 & 8) != 0) {
        ((struct class_14622ad10 *)((struct class_14622ad10 *)local_f8))->ctor(a1, a2->f0x20_32);
        v64 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v64->vt->vf1(v64, local_f8, 0);
        class_146209880__dtor((struct class_146209880 *)local_f8);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_f8))->ctor_110();
    if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_f8))) == 0) {
        return v9;
    }
    v3->f0x510_8 = v3->f0x510_8 | 1;
    return v9;
}
