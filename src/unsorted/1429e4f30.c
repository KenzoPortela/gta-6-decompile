#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e4f30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140032130.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404386e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"

void sub_1429e4f30(struct s_1429e4f30_0 *a1)
{
    uint16_t v1, v21, v22, v24, v41, v42, v53, v54, v56;
    uint64_t v2, v6, v8, v18, v28, v29, v32, v33, v35, v39, v43, v50, v60, v61;
    void *v3, *v7, *v9, *v10, *v16, *v19, *v20, *v27, *v36, *v37, *v48, *v51, *v52, *v59;
    struct s_1429e4f30_32 *v4;
    int32_t v5, v63;
    struct s_1429e4f30_33 *v11;
    struct s_1429e4f30_34 *v12;
    uint32_t v13, v15, v17, v23, v25, v26, v40, v45, v47, v49, v55, v57, v58;
    struct s_1429e4f30_39 *v14;
    bool v30, v34, v62;
    struct s_1429e4f30_35 *v31;
    struct s_1429e4f30_36 *v38;
    struct s_1429e4f30_37 *v44;
    struct s_1429e4f30_38 *v46;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1->f0x10_64;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v4->f0x20_64 == (uint64_t)v3) goto continue_b56;
        v5 = v4->f0x2c_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                v7 = (void *)v4->f0x20_64;
                v8 = v6 << 4;
                v9 = v3 + v8;
                v10 = v7 + v8;
                if (v3 != v7) {
                    v11 = *(ptr_u *)v10;
                    if (*(uint64_u *)v9 != (uint64_t)v11) {
                        sub_140004b40(&g_14abbf350);
                        v12 = *(ptr_u *)v9;
                        if (v12 != NULL) {
                            v13 = v12->f0x8_16;
                            for (;;) {
                                if ((uint16_t)v13 == 0xffff) break;
                                v14 = *(ptr_u *)&g_14abbf370;
                                v15 = (uint16_t)v13;
                                v16 = (void *)v14->f0x28_64;
                                v17 = v14->f0x8_32;
                                v18 = v14->f0x0_64;
                                v19 = (void *)(((uint32_t)*(uint8_t *)(v16 + (v15 >> 3)) >> (v13 & 7)) & 1 ? v15 * v17 + v18 : 0);
                                v20 = *(ptr_u *)v19;
                                if (v20 == v9) {
                                    v21 = *(uint16_u *)(v19 + 8);
                                    if (v21 == 0xffff) {
                                        v22 = *(uint16_u *)(v19 + 10);
                                        v12->f0x8_16 = v22;
                                        v23 = v22;
                                    } else {
                                        v24 = *(uint16_u *)(v19 + 10);
                                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v16 + ((uint32_t)v21 >> 3)) >> ((uint32_t)v21 & 7)) & 1 ? v17 * v21 + v18 : 0) + 10) = v24;
                                        v23 = v24;
                                    }
                                    if ((uint16_t)v23 != 0xffff) {
                                        v25 = (uint16_t)v23;
                                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v16 + (v25 >> 3)) >> (v23 & 7)) & 1 ? v25 * v14->f0x8_32 + v14->f0x0_64 : 0) + 8) = v21;
                                    }
                                    v26 = ((uint64_t)v19 - v18) / v17;
                                    v27 = v16 + (v26 >> 3);
                                    *(uint8_t *)v27 = *(uint8_t *)v27 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v26 & 7));
                                    v28 = v14->f0x20_64;
                                    v14->f0x10_32 = v14->f0x10_32 - 1;
                                    for (;;) {
                                        *(uint32_u *)(v14->f0x0_64 + v14->f0x8_32 * v26) = v28;
                                        v29 = v14->f0x20_64;
                                        v30 = v28 == v29;
                                        v14->f0x20_64 = v30 ? ((v28 & 0xffffffff00000000) + 0x100000000) | v26 : v29;
                                        if (v28 != v29) {
                                            v28 = v30 ? v28 : v29;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (v14->f0x18_64 != 0) {
                                        sub_140189080(v14, v19);
                                    }
                                } else {
                                    v13 = *(uint16_u *)(v19 + 10);
                                }
                                if (v20 == v9) break;
                            }
                        }
                        *(ptr_u *)v9 = v11;
                        if (v11 != NULL) {
                            v31 = *(ptr_u *)&g_14abbf370;
                            v32 = v31->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v32 != -2) goto continue_1429e5014;
                                __trap("bp");
                            continue_1429e5014:
                                v33 = v31->f0x20_64;
                                v34 = v32 == v33;
                                v31->f0x20_64 = v34 ? *(uint32_u *)(v31->f0x0_64 + v31->f0x8_32 * (uint32_t)v32) | (v32 & 0xffffffff00000000) : v33;
                                if (v32 != v33) {
                                    v32 = v34 ? v32 : v33;
                                } else {
                                    break;
                                }
                            }
                            v31->f0x10_32 = v31->f0x10_32 + 1;
                            v35 = v31->f0x28_64 + ((uint32_t)v32 >> 3);
                            *(uint8_t *)v35 = *(uint8_t *)v35 | (uint8_t)((uint32_t)1 << ((uint8_t)v32 & 7));
                            v36 = (void *)v31->f0x0_64;
                            if (v36 == NULL) {
                                __trap("bp");
                            }
                            v37 = v36 + v31->f0x8_32 * (uint32_t)v32;
                            if (v31->f0x18_64 != 0) {
                                sub_14004c030(v31, v37);
                            }
                            sub_1450cb0c0(v37, v9, v11->f0x8_16);
                            v38 = *(ptr_u *)&g_14abbf370;
                            v39 = v38->f0x0_64;
                            v40 = v38->f0x8_32;
                            v41 = ((uint64_t)v37 - v39) / v40;
                            v42 = v11->f0x8_16;
                            if (v42 != 0xffff) {
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v38->f0x28_64 + ((uint32_t)v42 >> 3)) >> ((uint32_t)v42 & 7)) & 1 ? v39 + v40 * v42 : 0) + 8) = v41;
                            }
                            v11->f0x8_16 = v41;
                        }
                        sub_144d9dab0(&g_14abbf350);
                    }
                }
                *(uint64_u *)(v9 + 8) = *(uint64_u *)(v10 + 8);
                v43 = v4->f0x20_64 + v8;
                if (*(uint64_u *)v43 == 0) goto continue_b22;
                sub_140004b40(&g_14abbf350);
                v44 = *(ptr_u *)v43;
                if (v44 != NULL) {
                    v45 = v44->f0x8_16;
                    for (;;) {
                        if ((uint16_t)v45 == 0xffff) break;
                        v46 = *(ptr_u *)&g_14abbf370;
                        v47 = (uint16_t)v45;
                        v48 = (void *)v46->f0x28_64;
                        v49 = v46->f0x8_32;
                        v50 = v46->f0x0_64;
                        v51 = (void *)(((uint32_t)*(uint8_t *)(v48 + (v47 >> 3)) >> (v45 & 7)) & 1 ? v47 * v49 + v50 : 0);
                        v52 = *(ptr_u *)v51;
                        if ((uint64_t)v52 == v43) {
                            v53 = *(uint16_u *)(v51 + 8);
                            if (v53 == 0xffff) {
                                v54 = *(uint16_u *)(v51 + 10);
                                v44->f0x8_16 = v54;
                                v55 = v54;
                            } else {
                                v56 = *(uint16_u *)(v51 + 10);
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v48 + ((uint32_t)v53 >> 3)) >> ((uint32_t)v53 & 7)) & 1 ? v49 * v53 + v50 : 0) + 10) = v56;
                                v55 = v56;
                            }
                            if ((uint16_t)v55 != 0xffff) {
                                v57 = (uint16_t)v55;
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v48 + (v57 >> 3)) >> (v55 & 7)) & 1 ? v57 * v46->f0x8_32 + v46->f0x0_64 : 0) + 8) = v53;
                            }
                            v58 = ((uint64_t)v51 - v50) / v49;
                            v59 = v48 + (v58 >> 3);
                            *(uint8_t *)v59 = *(uint8_t *)v59 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v58 & 7));
                            v60 = v46->f0x20_64;
                            v46->f0x10_32 = v46->f0x10_32 - 1;
                            for (;;) {
                                *(uint32_u *)(v46->f0x0_64 + v46->f0x8_32 * v58) = v60;
                                v61 = v46->f0x20_64;
                                v62 = v60 == v61;
                                v46->f0x20_64 = v62 ? ((v60 & 0xffffffff00000000) + 0x100000000) | v58 : v61;
                                if (v60 != v61) {
                                    v60 = v62 ? v60 : v61;
                                } else {
                                    break;
                                }
                            }
                            if (v46->f0x18_64 != 0) {
                                sub_140189080(v46, v51);
                            }
                        } else {
                            v45 = *(uint16_u *)(v51 + 10);
                        }
                        if ((uint64_t)v52 == v43) break;
                    }
                }
                *(uint64_u *)v43 = 0;
                sub_144d9dab0(&g_14abbf350);
            continue_b22:
                v6 = v6 + 1;
                *(uint64_u *)(v43 + 8) = 0;
            } while (v6 != (uint64_t)v5);
        }
        v4->f0x20_64 = (uint64_t)v3;
    continue_b56:
        v63 = v4->f0x2c_32;
        v2 = v2 + 1;
        v4->f0x28_32 = v63;
        v3 = v3 + ((int64_t)v63 << 4);
    } while (v2 != v1);
    return;
}
