#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143775340.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140077e40.h"
#include "unsorted/140198500.h"
#include "unsorted/140216b30.h"
#include "unsorted/1403303f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/141aadfb0.h"
#include "unsorted/1432e8e30.h"
#include "unsorted/1432ec7a0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1455db8cc.h"

void sub_143775340(struct s_143775340_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v9, v15, v16, v20, v25, v31, v32, v36, v37, v39, v43, v49, v50, v53, v57;
    struct s_143775340_34 *v2;
    void *v4, *v7, *v8, *v13, *v14, *v23, *v24, *v29, *v30, *v41, *v42, *v47, *v48, *v56;
    uint32_t v5, v6, v10, v17, v18, v19, v22, v26, v33, v34, v35, v40, v44, v51, v52, v55;
    struct s_143775340_35 *v11;
    int32_t v12, v28, v46;
    struct s_143775340_32 *v21;
    struct s_143775340_33 *v27;
    struct s_143775340_37 *v38;
    struct s_143775340_38 *v45;
    struct s_143775340_39 *v54;
    uint64_t local_48;

    v1 = a1->f0x2a0_64;
    *(uint64_u *)a2 = v1;
    if (a3 == 0) {
        if (a4 != NULL) {
            v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
            if (v2 != NULL) {
                v3 = 8;
                do {
                    if (v2 != NULL) {
                        v4 = ((char *)(a4)) + (v3 << 3);
                        v5 = *(uint32_u *)v4;
                        if (v5 == 0) goto continue_b22;
                        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                            v6 = v2->f0x14_32;
                            if (v6 == 0) goto continue_b22;
                            v7 = (void *)v2->f0x18_64;
                            v8 = *(ptr_u *)&g_14ab83ec0;
                            v9 = 0;
                            for (;;) {
                                v10 = *(uint32_u *)(((char *)(v7)) + v9);
                                v11 = ((struct s_143775340_35 *)(((char *)(v8)) + v10));
                                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                                v9 = v9 + 4;
                                if ((uint64_t)v6 << 2 == v9) goto continue_b22;
                            }
                        } else {
                            v12 = v2->f0x14_32 - 1;
                            if (v12 < 0) goto continue_b22;
                            v13 = (void *)v2->f0x18_64;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                            v15 = 0;
                            v16 = (uint32_t)v12;
                            for (;;) {
                                v17 = (uint32_t)(v15 + v16) >> 1;
                                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                                v11 = ((struct s_143775340_35 *)(((char *)(v14)) + v18));
                                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                                if (v19 == v5) break;
                                if (v19 > v5) {
                                    v16 = v17 - 1;
                                } else {
                                    v15 = v17 + 1;
                                }
                                if ((int32_t)v15 > (int32_t)v16) goto continue_b22;
                            }
                        }
                        if (v11 == NULL || v11->f0x19_8 != 1) goto continue_b22;
                        sub_1432ec7a0(((struct s_14006d100_32 *)(v11->f0x10_64)), &local_48, *(uint32_u *)(((char *)(v4)) + 4));
                        sub_1437756e0(&local_48, a1->f0x118_32, v11);
                        v20 = local_48;
                        if (v20 != 0 && v20 != 0x697573fc84014ac2) {
                            if (v20 != 0x15c50f0697e94e34) {
                                *(uint64_u *)a2 = v20;
                                v1 = v20;
                                goto L_b54;
                            }
                        }
                        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                    }
                continue_b22:
                    v3 = v3 - 1;
                } while (v3 != -1);
            }
        }
    } else {
        v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v21 != NULL) {
            if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
                v22 = v21->f0x14_32;
                if (v22 == 0) goto L_b53;
                v23 = (void *)v21->f0x18_64;
                v24 = *(ptr_u *)&g_14ab83ec0;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v23)) + v25);
                    v27 = ((struct s_143775340_33 *)(((char *)(v24)) + v26));
                    if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == a3) break;
                    v25 = v25 + 4;
                    if ((uint64_t)v22 << 2 == v25) goto L_b53;
                }
            } else {
                v28 = v21->f0x14_32 - 1;
                if (v28 < 0) goto L_b53;
                v29 = (void *)v21->f0x18_64;
                v30 = *(ptr_u *)&g_14ab83ec0;
                v31 = 0;
                v32 = (uint32_t)v28;
                for (;;) {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                    v27 = ((struct s_143775340_33 *)(((char *)(v30)) + v34));
                    v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                    if (v35 == a3) break;
                    if (v35 > a3) {
                        v32 = v33 - 1;
                    } else {
                        v31 = v33 + 1;
                    }
                    if ((int32_t)v31 > (int32_t)v32) goto L_b53;
                }
            }
            if (v27 != NULL && v27->f0x19_8 == 1) {
                sub_140198500(*(uint64_u *)(v27->f0x10_64 + 120), &local_48);
                v36 = local_48;
                if (v36 != 0) {
                    if (v36 != 0x15c50f0697e94e34 && v36 != 0x697573fc84014ac2) {
                        *(uint64_u *)a2 = v36;
                        v1 = v36;
                    }
                }
            }
        }
    }
L_b53:
L_b54:
    v37 = a1->f0x2a0_64;
    if (v1 == v37) {
        return;
    }
    v38 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v38 == NULL) {
        return;
    }
    v39 = a1->f0x60_64;
    if (v39 == 0) {
        return;
    }
    if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
        v40 = v38->f0x14_32;
        if (v40 == 0) {
            return;
        }
        v41 = (void *)v38->f0x18_64;
        v42 = *(ptr_u *)&g_14ab83ec0;
        v43 = 0;
        for (;;) {
            v44 = *(uint32_u *)(((char *)(v41)) + v43);
            v45 = ((struct s_141aae040_33 *)(((char *)(v42)) + v44));
            if (*(uint64_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v39) break;
            v43 = v43 + 4;
            if ((uint64_t)v40 << 2 == v43) {
                return;
            }
        }
    } else {
        v46 = v38->f0x14_32 - 1;
        if (v46 < 0) {
            return;
        }
        v47 = (void *)v38->f0x18_64;
        v48 = *(ptr_u *)&g_14ab83ec0;
        v49 = 0;
        v50 = (uint32_t)v46;
        for (;;) {
            v51 = (uint32_t)(v49 + v50) >> 1;
            v52 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2));
            v45 = ((struct s_141aae040_33 *)(((char *)(v48)) + v52));
            v53 = *(uint64_u *)((v52 != 0 ? (uint64_t)v45 : (uint64_t)v52) + 32);
            if (v53 == v39) break;
            if (v53 > v39) {
                v50 = v51 - 1;
            } else {
                v49 = v51 + 1;
            }
            if ((int32_t)v49 > (int32_t)v50) {
                return;
            }
        }
    }
    if (v45 == NULL || v45->f0x19_8 != 1) {
        return;
    }
    v54 = (struct s_143775340_39 *)((struct class_146655fc0 *)((struct class_146655fc0 *)v45->f0x10_64))->sub_1432e8e30();
    v55 = v54->f0x4_32;
    if (v55 != 0) {
        v56 = (void *)v54->f0x8_64;
        v57 = 0;
        do {
            if (*(uint64_u *)(((char *)(v56)) + v57) == v1) {
                return;
            }
            v57 = v57 + 8;
        } while ((uint64_t)v55 << 3 != v57);
    }
    *(uint64_u *)a2 = v37;
    return;
}

void sub_1437756e0(void *a1, uint64_t a2, struct s_1437756e0_2 *a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v10, v11;
    v256_t v5, v6, v7;
    void *v9;

    if ((uint8_t)sub_1409d3e70(0x8991e1e7, (a2 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    v1 = a3->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "STICKERPACK_TRUCKBACK_GRAFFITI_01",   &v2);
    if (v1 != (uint32_t)v2) {
        v3 = a3->f0x20_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "STICKERPACK_TRUCKBACK_GRAFFITI_02",   &v4);
        if (v3 != (uint32_t)v4) {
            return;
        }
    }
    if (*(int32_u *)&g_148fe10bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe10bc);
        if (*(uint32_u *)&g_148fe10bc == -1) {
            v5 = *(v256_u *)&g_1465054d0;
            *(uint64_u *)&g_148fe1090 = 0x900000009;
            *(uint32_u *)&g_148fe10b8 = 0x2e19879;
            *(v256_u *)&g_148fe1098 = v5;
            atexit(sub_1437758d0);
            sub_1455db934(&g_148fe10bc);
        }
    }
    if (*(int32_u *)&g_148fe1110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe1110);
        if (*(uint32_u *)&g_148fe1110 == -1) {
            v6 = *(v256_u *)&g_1465054f8;
            v7 = *(v256_u *)&g_146505518;
            *(uint64_u *)&g_148fe10c0 = 0x900000009;
            *(uint64_u *)&g_148fe1108 = 0xa36f460ce69707dd;
            *(v256_u *)g_148fe10c8 = v6;
            *(v256_u *)&g_148fe10e8 = v7;
            atexit(sub_1437758e0);
            sub_1455db934(&g_148fe1110);
        }
    }
    v8 = *(uint32_u *)&g_148fe1094;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)&g_148fe1098;
    v10 = (uint64_t)v8 << 2;
    while (*(uint32_u *)v9 != (uint32_t)a2) {
        if (v10 == 4) {
            return;
        }
        v9 = ((char *)(v9)) + 4;
        v10 = v10 - 4;
    }
    v11 = (uint64_t)v9 + 0xfffffffeb701ef68;
    if ((uint32_t)(~v11 >> 2) != 0) {
        *(uint64_u *)a1 = *(uint64_u *)(g_148fe10c8 + ((v11 & 0x3fffffffc) << 1));
    }
    return;
}

void sub_1437758d0(void)
{
    *(uint64_u *)&g_148fe1090 = 9;
    return;
}

void sub_1437758e0(void)
{
    *(uint64_u *)&g_148fe10c0 = 9;
    return;
}
