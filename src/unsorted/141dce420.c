#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dce420.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006e3d0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140abf6f0.h"
#include "unsorted/140cfb250.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/141ba8210.h"

void sub_141dce420(struct s_141dce420_0 *a1, struct s_14006e3d0_0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v18, v20, v22, v23, v24, v25,
        v33, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53, v54, v56, v58, v60,
        v61, v62, v69, v72, v75, v76, v77, v78, v80, v81, v82, v83, v87;
    uint64_t v13, v15, v16, v26, v27, v29, v30, v31, v34, v35, v49, v51, v52, v59, v63, v65, v66, v67,
        v70, v79, v85, v86;
    struct s_141dce420_34 *v19;
    void *v21, *v32, *v57, *v68;
    uint8_t v28, v36, v64, v73;
    struct s_141dce420_35 *v55;
    struct s_141dce420_32 *v71;
    struct s_141dce420_33 *v74;
    bool v84;
    uint8_t local_b0[40];
    uint8_t local_88[12];
    uint8_t local_78[16];

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = 31;
    } else {
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v2 = v4;
            v3 = 63;
        } else {
            v5 = a1->f0x8_32;
            if (v5 != 0) {
                v2 = v5;
                v3 = 95;
            } else {
                v6 = a1->f0xc_32;
                if (v6 != 0) {
                    v2 = v6;
                    v3 = 127;
                } else {
                    v7 = a1->f0x10_32;
                    if (v7 != 0) {
                        v2 = v7;
                        v3 = 159;
                    } else {
                        v8 = a1->f0x14_32;
                        if (v8 != 0) {
                            v2 = v8;
                            v3 = 191;
                        } else {
                            v9 = a1->f0x18_32;
                            if (v9 != 0) {
                                v2 = v9;
                                v3 = 223;
                            } else {
                                v10 = a1->f0x1c_32;
                                if (v10 == 0) goto L_b8;
                                v2 = v10;
                                v3 = 255;
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = v3 - clz32(-v2 & v2);
    v12 = *(uint32_u *)&g_1478a0b44;
    if (v11 < v12) {
        v13 = v11;
        v14 = v12;
        for (;;) {
            v15 = v13 >> 5 << 2;
            if ((*(uint32_u *)((void *)a1 + v15) >> ((uint32_t)v13 & 0x1f)) & 1) {
                v16 = a1->f0x40_64;
                *(ptr_u *)&local_b0[32] = a1;
                *(ptr_u *)&local_b0[8] = a2;
                v17 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                *(uint64_u *)local_b0 = v16;
                sub_141dceaf0(a2, local_78, local_b0);
                v18 = *(uint32_u *)&local_78[12];
                if ((*(uint32_u *)((uint64_t)(v18 & 0xf) * 112 + ((uint64_t)(v18 >> 4) * 1808 + *(uint64_u *)local_78) + v15 + 56) & v17) != 0) {
                    *(uint64_u *)&local_b0[24] = v16;
                    v19 = *(ptr_u *)&local_b0[8];
                    *(uint32_u *)&local_b0[20] = v17;
                    sub_141dceaf0(v19, local_78, local_b0);
                    v20 = v19->f0x0_32;
                    v21 = (void *)v19->f0x8_64;
                    v22 = v20 << 4;
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v23 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 1808 + (v23 & 0xf)))) break;
                            v24 = v23 + 1;
                            if (v22 == v24) {
                                v23 = v22;
                                break;
                            }
                            v23 = v24;
                        }
                    }
                    v25 = *(uint32_u *)&local_78[12];
                    v26 = (uint64_t)(v20 & 0xfffffff) * 1808;
                    v27 = (uint64_t)(v25 >> 4) * 1808 + *(uint64_u *)local_78;
                    v28 = *(uint8_t *)((uint64_t)(v25 & 0xf) * 112 + v27 + 124);
                    v29 = (uint64_t)(v23 >> 4) * 1808 + (v23 & 0xf) * 112;
                    if (v29 == v26) {
                        v30 = 0;
                    } else {
                        v31 = v29 + 16;
                        do {
                            v32 = v21 + v31;
                            v30 = *(uint64_u *)v32;
                            if (v30 != *(uint64_u *)&local_b0[24] && (*(uint32_u *)(v32 + v15 + 40) & *(uint32_u *)&local_b0[20]) != 0) goto L_b41;
                            if (v23 == v22) {
                                v33 = v22;
                                goto continue_b73;
                            }
                            v33 = v23 + 1;
                            for (;;) {
                                if (v33 >= v22) {
                                    if (v33 == v22) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf)))) goto continue_b73;
                                v33 = v33 + 1;
                            }
                            v33 = v22;
                        continue_b73:
                            v31 = (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf) * 112 + 16;
                            v23 = v33;
                        } while (v31 != v26 + 16);
                        v30 = 0;
                    }
                } else {
                    v28 = 0;
                    v30 = 0;
                }
            L_b41:
                a1 = *(ptr_u *)&local_b0[32];
                v34 = v13 << 5;
                v35 = *(uint64_u *)(g_1478a0b48 + v34);
                v36 = *(uint8_t *)(g_1478a0b60 + v34);
                *(uint32_u *)&local_88[8] = *(uint32_u *)(g_1478a0b50 + v34);
                *(uint64_u *)local_88 = v35;
                sub_141dcec00(local_78, a1->f0x40_64, *(uint64_u *)(g_1478a0b58 + v34), local_88, v36, v30, v28);
                sub_141dceb60(local_78);
                v14 = *(uint32_u *)&g_1478a0b44;
                a2 = *(ptr_u *)&local_b0[8];
            }
            v13 = v13 + 1;
            if (v13 >= v14) break;
        }
    }
L_b8:
    v37 = a1->f0x20_32;
    if (v37 != 0) {
        v38 = v37;
        v39 = 31;
    } else {
        v40 = a1->f0x24_32;
        if (v40 != 0) {
            v38 = v40;
            v39 = 63;
        } else {
            v41 = a1->f0x28_32;
            if (v41 != 0) {
                v38 = v41;
                v39 = 95;
            } else {
                v42 = a1->f0x2c_32;
                if (v42 != 0) {
                    v38 = v42;
                    v39 = 127;
                } else {
                    v43 = a1->f0x30_32;
                    if (v43 != 0) {
                        v38 = v43;
                        v39 = 159;
                    } else {
                        v44 = a1->f0x34_32;
                        if (v44 != 0) {
                            v38 = v44;
                            v39 = 191;
                        } else {
                            v45 = a1->f0x38_32;
                            if (v45 != 0) {
                                v38 = v45;
                                v39 = 223;
                            } else {
                                v46 = a1->f0x3c_32;
                                if (v46 == 0) goto L_b16;
                                v38 = v46;
                                v39 = 255;
                            }
                        }
                    }
                }
            }
        }
    }
    v47 = v39 - clz32(-v38 & v38);
    v48 = *(uint32_u *)&g_1478a2b4c;
    if (v47 < v48) {
        v49 = v47;
        v50 = v48;
        for (;;) {
            v51 = v49 >> 5 << 2;
            if ((*(uint32_u *)((void *)a1 + v51 + 32) >> ((uint32_t)v49 & 0x1f)) & 1) {
                v52 = a1->f0x40_64;
                v53 = (uint32_t)1 << ((uint8_t)v49 & 0x1f);
                *(uint64_u *)local_b0 = v52;
                sub_141dceaf0(a2, local_78, local_b0);
                v54 = *(uint32_u *)&local_78[12];
                if ((*(uint32_u *)((uint64_t)(v54 & 0xf) * 112 + ((uint64_t)(v54 >> 4) * 1808 + *(uint64_u *)local_78) + v51 + 88) & v53) != 0) {
                    *(ptr_u *)&local_b0[8] = a2;
                    sub_141dceaf0(a2, local_78, local_b0);
                    v55 = *(ptr_u *)&local_b0[8];
                    v56 = v55->f0x0_32;
                    v57 = (void *)v55->f0x8_64;
                    v58 = v56 << 4;
                    if (v58 == 0) {
                        v59 = __clobbered_r10;
                        v60 = 0;
                    } else {
                        v60 = 0;
                        for (;;) {
                            v59 = (uint64_t)(v60 >> 4) * 1808 + (uint64_t)v57;
                            if (!sub_overflow_s8(0, *(uint8_t *)((v60 & 0xf) + v59))) break;
                            v61 = v60 + 1;
                            if (v58 == v61) {
                                v60 = v58;
                                break;
                            }
                            v60 = v61;
                        }
                    }
                    v62 = *(uint32_u *)&local_78[12];
                    v63 = (uint64_t)(v56 & 0xfffffff) * 1808;
                    v64 = *(uint8_t *)((uint64_t)(v62 & 0xf) * 112 + ((uint64_t)(v62 >> 4) * 1808 + *(uint64_u *)local_78) + 124);
                    v65 = (uint64_t)(v60 >> 4) * 1808 + (v60 & 0xf) * 112;
                    if (v65 == v63) {
                        v66 = 0;
                    } else {
                        v67 = v65 + 16;
                        do {
                            v68 = v57 + v67;
                            v66 = *(uint64_u *)v68;
                            if (v66 != v52 && (*(uint32_u *)(v68 + v51 + 72) & v53) != 0) goto L_b56;
                            if (v60 == v58) {
                                v69 = v58;
                                goto continue_b92;
                            }
                            v69 = v60 + 1;
                            for (;;) {
                                if (v69 >= v58) {
                                    if (v69 == v58) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v69 >> 4) * 1808 + (v69 & 0xf)))) goto continue_b92;
                                v69 = v69 + 1;
                            }
                            v69 = v58;
                        continue_b92:
                            v67 = (uint64_t)(v69 >> 4) * 1808 + (v69 & 0xf) * 112 + 16;
                            v60 = v69;
                        } while (v67 != v63 + 16);
                        v66 = 0;
                    }
                } else {
                    v64 = 0;
                    v66 = 0;
                }
            L_b56:
                v70 = v49 << 3;
                sub_141dced90(local_78, a1->f0x40_64, *(uint32_u *)(g_1478a2b50 + v70), *(uint8_t *)(g_1478a2b54 + v70), v66, v64);
                sub_141dced00(local_78);
                v50 = *(uint32_u *)&g_1478a2b4c;
            }
            v49 = v49 + 1;
            if (v49 >= v50) break;
        }
    }
L_b16:
    if (a1->f0x48_8 == 0) {
        return;
    }
    v71 = (struct s_141dce420_32 *)a1->f0x40_64;
    if (v71 == NULL) {
        v72 = 0x1ffff;
    } else {
        v73 = v71->f0x30_8;
        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v73 << 3));
        v75 = (uint32_t)(((uint64_t)v71 - v74->f0x0_64) / v74->f0x8_32) & 0x1ffff;
        v72 = (((uint32_t)v73 & 0x1f) << 17) | v75 | ((*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) << 5) & 0xffc00000);
    }
    v76 = *(uint32_u *)&g_14789ab18;
    if (*(uint32_u *)&g_14789ab20 - *(uint32_u *)&g_14789ab1c >= v76) {
        return;
    }
    v77 = v76;
    do {
        v78 = v77 - 1;
        v79 = *(uint32_u *)&g_14789ab20;
        for (;;) {
            v80 = *(uint32_u *)(*(uint64_u *)&g_14789ab28 + ((uint64_t)((uint32_t)v79 & v78) << 2));
            if (v80 != (uint32_t)v79) {
                v81 = *(uint32_u *)&g_14789ab20;
                if (v80 < (uint32_t)v79) break;
                v79 = v81;
            } else {
                v82 = v79 + 1;
                v83 = *(uint32_u *)&g_14789ab20;
                v84 = (uint32_t)v79 == v83;
                *(uint32_u *)&g_14789ab20 = v84 ? v82 : v83;
                v85 = v84 ? v79 : (uint64_t)v83;
                if ((uint32_t)v79 == v83) {
                    v86 = (uint64_t)((uint32_t)v85 & v78) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14789ab30 + v86) = v72;
                    *(uint32_u *)(*(uint64_u *)&g_14789ab28 + v86) = v82;
                    return;
                }
                v79 = v85;
            }
        }
        v87 = *(uint32_u *)&g_14789ab18;
        v77 = v87;
    } while (v81 - *(uint32_u *)&g_14789ab1c < v77);
    return;
}

void sub_141dceaf0(struct s_14006e3d0_0 *a1, struct s_141dceaf0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_14006e3d0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 112 + ((uint64_t)(v1 >> 4) * 1808 + a2->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 88) = v256(0, 0, 0, 0);
        *(uint32_u *)(v2 + 120) = 0xffffffff;
        *(uint16_u *)(v2 + 124) = 0;
    }
    return;
}

void sub_141dceb60(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v14;
    uint64_t v4, v10, v12, v13;
    bool v9;
    v256_t v11;

    v1 = *(uint32_u *)&g_147895ad8;
    if (*(uint32_u *)&g_147895ae0 - *(uint32_u *)&g_147895adc >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_147895ae0;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_147895ae0;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = *(uint32_u *)&g_147895ae0;
                v9 = (uint32_t)v4 == v8;
                *(uint32_u *)&g_147895ae0 = v9 ? v7 : v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = *(v256_u *)a1;
                    v12 = (uint32_t)v10 & v3;
                    v13 = *(uint64_u *)&g_147895af0 + v12 * 56;
                    *(v256_u *)(v13 + 24) = *(v256_u *)(a1 + 24);
                    *(v256_u *)v13 = v11;
                    *(uint32_u *)(*(uint64_u *)&g_147895ae8 + (v12 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v14 = *(uint32_u *)&g_147895ad8;
        v2 = v14;
    } while (v6 - *(uint32_u *)&g_147895adc < v2);
    return;
}

struct s_141dcec00_0 *sub_141dcec00(struct s_141dcec00_0 *a1, struct s_141dcec00_1 *a2, uint64_t a3, struct s_141dcec00_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v2, v5, v9;
    struct s_141dcec00_35 *v3;
    uint32_t v4, v7, v8, v11;
    struct s_141dcec00_32 *v6;
    struct s_141dcec00_33 *v10;
    struct s_141dcec00_34 *v12;
    uint64_t v13;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_141dcec00_35 *)a6;
    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v4;
    a1->f0x4_32 = 0x1ffff;
    if (v3 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v3->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v8;
    a1->f0x8_64 = a4->f0x0_64;
    a1->f0x10_32 = a4->f0x8_32;
    a1->f0x18_64 = a3;
    v12 = (struct s_141dcec00_34 *)a2->f0x20_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v12->f0x60_64;
    }
    a1->f0x20_64 = v13;
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_8 = v1;
    a1->f0x31_8 = v2;
    return a1;
}

void sub_141dced00(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = *(uint32_u *)&g_1478996f8;
    if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_147899700;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_147899700;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = *(uint32_u *)&g_147899700;
                v9 = (uint32_t)v4 == v8;
                *(uint32_u *)&g_147899700 = v9 ? v7 : v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(uint128_u *)(*(uint64_u *)&g_147899710 + (v11 << 4)) = *(uint128_u *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_147899708 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_1478996f8;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_1478996fc < v2);
    return;
}

struct s_141dced90_0 *sub_141dced90(struct s_141dced90_0 *a1, struct s_141dced90_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v4, v8;
    struct s_141dced90_34 *v2;
    uint32_t v3, v6, v7, v10;
    struct s_141dced90_32 *v5;
    struct s_141dced90_33 *v9;

    v1 = a6;
    v2 = (struct s_141dced90_34 *)a5;
    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = 0x1ffff;
    if (v2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v7;
    a1->f0x8_32 = a3;
    a1->f0xc_8 = a4;
    a1->f0xd_8 = v1;
    return a1;
}
