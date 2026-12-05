#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448888f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140344900.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140456e10.h"
#include "unsorted/14059e840.h"
#include "unsorted/1405e6330.h"
#include "unsorted/140abf6f0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/141549360.h"
#include "unsorted/141abcea0.h"
#include "unsorted/141daa150.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/14304bef0.h"
#include "unsorted/143c43ac0.h"
#include "unsorted/143c43cb0.h"
#include "unsorted/143c43d20.h"
#include "unsorted/144888190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1457698c0.h"
#include "unsorted/145794b70.h"
#include "unsorted/1458f2860.h"
#include "unsorted/145b6aff0.h"
#include "unsorted/145b94e70.h"
#include "unsorted/145baa760.h"
#include "unsorted/145efc020.h"
#include "unsorted/145f2c560.h"

void class_1466854c0::sub_1448888f0(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint64_t r15;
    uint128_t xmm2;
    uint64_t v1, v2, v10, v11, v14, v17, v18, v19, v21, v26, v30, v37, v38, v39, v41, v45, v47, v48, v49,
        v51, v53, v54, v60, v64, v66, v67, v71, v74, v85, v87, v88, v94, v100, v103, v106, v110, v114,
        v116;
    struct s_1448888f0_32 *v3, *v4, *v5;
    void *v6, *v22, *v23, *v29, *v34, *v42, *v43, *v52, *v55, *v70, *v77, *v81, *v82, *v89, *v90, *v102,
        *v107, *v108, *v113, *v117, *v118, *v119, *v120, *v121;
    uint32_t v7, v12, v24, v25, v27, v28, v31, v32, v33, v35, v44, v56, v58, v59, v62, v63, v65, v69,
        v72, v73, v75, v76, v78, v79, v80, v83, v84, v86, v95, v97, v99, v101, v104, v105, v109, v112,
        v115;
    uint8_t v8, v9;
    struct s_1448888f0_34 *v13;
    struct s_1448888f0_35 *v15;
    struct s_1448888f0_36 *v16;
    bool v20, v40, v50, v68;
    struct s_1448888f0_37 *v36;
    struct s_1448888f0_38 *v46;
    struct s_1448888f0_39 *v57;
    struct s_1448888f0_40 *v61;
    struct s_1448888f0_41 *v91;
    struct s_1448888f0_42 *v92;
    double v93;
    struct s_143c43cb0_1 *v96;
    struct s_143c43ac0_0 *v98;
    struct s_1448888f0_43 *v111;
    uint8_t local_bb8[104];
    uint8_t local_b50[264];
    uint8_t local_a48[144];
    uint8_t local_9b8[256];
    uint8_t local_8b8[12];
    uint8_t local_8a8[64];
    uint8_t local_868[8];
    uint64_t local_860;
    uint8_t local_858[2048];

    this->f0x561_8 = this->f0x561_8 & 0xf7;
    v1 = ((uint64_t)(sub_1450a16e0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = sub_140abf950(((void *)(v1)));
    v3 = ((struct s_1448888f0_32 *)(*(ptr_u *)&g_14ab56d68));
    v4 = (struct s_1448888f0_32 *)sub_1405e63c0(v3->f0x10_32, ((void *)(v3->f0x18_64)), *(uint32_u *)(this->f0x8_64 + 160));
    *(uint64_u *)&local_b50[256] = 16;
    v5 = v4 == NULL ? v3 : v4;
    v6 = *(ptr_u *)&g_14ab56e38;
    *(ptr_u *)&local_bb8[96] = local_b50;
    *(ptr_u *)&local_a48[136] = local_9b8;
    *(uint64_u *)&local_bb8[88] = 64;
    *(uint64_u *)&local_a48[128] = 64;
    v7 = v5->f0x4_32;
    if (v7 == 0) {
        v8 = v2;
        v9 = 1;
    } else {
        *(uint8_t *)&local_bb8[64] = v2;
        v10 = v5->f0x8_64;
        *(uint32_u *)&local_bb8[76] = ((uint32_t)(v6 == a2) << 13) | 8;
        v11 = v10;
        v12 = a3;
        do {
            if ((uint8_t)sub_140456e10(a2, *(uint32_u *)v11) == 0) goto continue_b16;
            if ((uint8_t)v12 == 0) {
                v13 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
                v14 = v11 + 4;
                if (sub_1400ff260(((struct s_1400ff260_0 *)(v13->f0x2c8_64)), v13->f0x2d0_16, *(uint32_u *)v14) != 0) {
                    v15 = (struct s_1448888f0_35 *)sub_1457698c0(0, a2, 0, 1);
                    if (v15 != NULL) {
                        v15->f0x2230_32 = *(uint32_u *)v14;
                        sub_1415498b0(((struct s_140014c60_34 *)(v15)), 1);
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v17 = v16->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v17 != 0x1fffe) goto continue_144888b22;
                            __trap("bp");
                        continue_144888b22:
                            v18 = (uint64_t)(uint32_t)v17 << 2;
                            v19 = v16->f0x20_64;
                            v20 = v17 == v19;
                            v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                            if (v17 != v19) {
                                v17 = v20 ? v17 : v19;
                            } else {
                                break;
                            }
                        }
                        v16->f0x10_32 = v16->f0x10_32 + 1;
                        v21 = v16->f0x28_64 + v18;
                        *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                        v22 = (void *)v16->f0x0_64;
                        if (v22 == NULL) {
                            __trap("bp");
                        }
                        v23 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
                        if (v16->f0x18_64 != 0) {
                            sub_14004c030(v16, v23);
                        }
                        ((struct class_1463b0070 *)((struct class_1463b0070 *)v23))->ctor(*(uint32_u *)&local_bb8[76], v15);
                        v24 = *(uint32_u *)&local_b50[260];
                        *(uint32_u *)&local_b50[260] = v24 + 1;
                        *(ptr_u *)(local_bb8 + ((uint64_t)v24 << 3) + 368) = v23;
                        v25 = *(uint32_u *)&local_a48[132];
                        if (v25 != *(uint32_u *)&local_a48[128]) {
                            v26 = v25;
                            r15 = *(uint64_u *)&local_a48[136];
                        } else {
                            v27 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                            if (v27 < 65) {
                                v28 = v25;
                                r15 = (uint64_t)local_9b8;
                            } else {
                                r15 = sub_144d9c140(4, (uint64_t)v27 << 2);
                                v28 = *(uint32_u *)&local_a48[132];
                            }
                            if (v28 != 0) {
                                memcpy(((void *)(r15)), ((void *)(*(uint64_u *)&local_a48[136])), (uint64_t)v28 << 2);
                            }
                            v29 = *(ptr_u *)&local_a48[136];
                            if (((v29 == NULL) | ((void *)local_9b8 == v29)) == 0) {
                                sub_144d9c130(((uint64_t)(v29)));
                            }
                            *(uint64_u *)&local_a48[136] = r15;
                            *(uint32_u *)&local_a48[128] = v27;
                            v26 = *(uint32_u *)&local_a48[132];
                        }
                        v30 = (uint64_t)&local_a48[132];
                        xmm2 = __clobbered_xmm2;
                        goto L_b15;
                    }
                    xmm2 = __clobbered_xmm2;
                }
            }
            v31 = *(uint32_u *)&local_bb8[92];
            if (v31 != *(uint32_u *)&local_bb8[88]) {
                v26 = v31;
                v30 = (uint64_t)&local_bb8[92];
                r15 = *(uint64_u *)&local_bb8[96];
            } else {
                v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                if (v32 < 65) {
                    v33 = v31;
                    r15 = (uint64_t)local_b50;
                } else {
                    r15 = sub_144d9c140(4, (uint64_t)v32 << 2);
                    v33 = *(uint32_u *)&local_bb8[92];
                    xmm2 = __clobbered_xmm2;
                }
                v34 = *(ptr_u *)&local_bb8[96];
                if (v33 != 0) {
                    memcpy(((void *)(r15)), v34, (uint64_t)v33 << 2);
                    v34 = *(ptr_u *)&local_bb8[96];
                    xmm2 = __clobbered_xmm2;
                }
                if (((v34 == NULL) | ((void *)local_b50 == v34)) == 0) {
                    sub_144d9c130(((uint64_t)(v34)));
                    xmm2 = __clobbered_xmm2;
                }
                *(uint64_u *)&local_bb8[96] = r15;
                *(uint32_u *)&local_bb8[88] = v32;
                v26 = *(uint32_u *)&local_bb8[92];
                v30 = (uint64_t)&local_bb8[92];
                v12 = v12;
            }
        L_b15:
            *(uint32_u *)v30 = v26 + 1;
            *(uint32_u *)(r15 + ((uint64_t)(uint32_t)v26 << 2)) = *(uint32_u *)v11;
        continue_b16:
            v11 = v11 + 8;
        } while (v11 != v10 + ((uint64_t)v7 << 3));
        v35 = *(uint32_u *)&local_b50[260];
        if (v35 == 0) {
            v9 = 1;
        } else {
            *(uint64_u *)local_868 = 0;
            if (v35 != 1) {
                v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
                v37 = v36->f0x20_64;
                for (;;) {
                    if ((uint32_t)v37 == 0xfffffe) break;
                    v38 = (uint64_t)(uint32_t)v37 << 2;
                    v39 = v36->f0x20_64;
                    v40 = v37 == v39;
                    v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0xffffff) | (v37 & 0xffffffff00000000) : v39;
                    if (v37 == v39) {
                        v36->f0x10_32 = v36->f0x10_32 + 1;
                        v41 = v36->f0x28_64 + v38;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
                        v42 = (void *)v36->f0x0_64;
                        if (v42 == NULL) break;
                        v43 = ((char *)(v42)) + v36->f0x8_32 * (uint32_t)v37;
                        if (v36->f0x18_64 != 0) {
                            sub_14004c030(v36, v43);
                        }
                        sub_141abcea0(((struct s_141abcea0_0 *)(v43)));
                        v44 = *(uint32_u *)&local_b50[260];
                        if (v44 != 0) {
                            v45 = 0;
                            do {
                                sub_145b6aff0(((struct s_145b6b010_0 *)(v43)), ((void *)(*(uint64_u *)(local_bb8 + v45 + 368))), 1);
                                v45 = v45 + 8;
                            } while ((uint64_t)v44 << 3 != v45);
                        }
                        v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        *(uint32_u *)&local_b50[260] = 0;
                        v47 = v46->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v47 == 0x1fffe) break;
                            v48 = (uint64_t)(uint32_t)v47 << 2;
                            v49 = v46->f0x20_64;
                            v50 = v47 == v49;
                            v46->f0x20_64 = v50 ? (*(uint32_u *)(v46->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000) : v49;
                            if (v47 == v49) {
                                v46->f0x10_32 = v46->f0x10_32 + 1;
                                v51 = v46->f0x28_64 + v48;
                                *(uint32_u *)v51 = *(uint32_u *)v51 | v46->f0x30_32;
                                v52 = (void *)v46->f0x0_64;
                                if (v52 == NULL) break;
                                r15 = (uint64_t)v52 + v46->f0x8_32 * (uint32_t)v47;
                                if (v46->f0x18_64 != 0) {
                                    sub_14004c030(v46, ((void *)(r15)));
                                }
                                ((struct class_1463bd850 *)((struct class_1463bd850 *)r15))->ctor_2(v43);
                                *(uint64_u *)local_868 = r15;
                                goto L_b57;
                            }
                            v47 = v50 ? v47 : v49;
                        }
                        __trap("bp");
                    }
                    v37 = v40 ? v37 : v39;
                }
                __trap("bp");
            }
            v53 = *(uint64_u *)local_a48;
            *(uint64_u *)local_868 = v53;
            if (v53 != 0) {
            L_b57:
                v54 = this->vt->vf75(this, local_868, 1);
                v55 = *(ptr_u *)local_868;
                if ((uint8_t)v54 != 0) {
                    if (v55 == NULL) {
                        v56 = 0x1ffff;
                    } else {
                        v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                        v58 = (uint32_t)(((uint64_t)v55 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                        v56 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                    }
                    this->f0x530_32 = v56;
                    this->f0x561_8 = this->f0x561_8 | 8;
                    v8 = *(uint8_t *)&local_bb8[64];
                    xmm2 = __clobbered_xmm2;
                    v9 = 1;
                    goto L_b88;
                }
                if (v55 == NULL) {
                    xmm2 = __clobbered_xmm2;
                    v11 = (uint64_t)local_868;
                } else {
                    VCALL(v55, 0)(v55, 1);
                    xmm2 = __clobbered_xmm2;
                    v11 = (uint64_t)local_868;
                }
            }
            v59 = *(uint32_u *)&local_b50[260];
            *(uint64_u *)local_868 = 0;
            if (v59 != 0) {
                v60 = (uint64_t)local_a48;
                for (;;) {
                    v11 = *(uint64_u *)v60;
                    if (v11 == 0) goto continue_b65;
                    sub_1458f2860(((struct s_1404f4ef0_43 *)(v11)));
                    v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v62 = (v11 - v61->f0x0_64) / v61->f0x8_32;
                    v63 = (*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0xfffe0000) | v62;
                    v64 = v61->f0x20_64;
                    v65 = v63 < 0xfffe0000 ? v63 + 0x20000 : (v62 & 0x1ffff) | 0x20000;
                    v61->f0x10_32 = v61->f0x10_32 - 1;
                    v66 = v65 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v61->f0x28_64 + (v66 << 2)) = ((uint32_t)v64 & 0x1ffff) | (v65 & 0xfffe0000);
                        v67 = v61->f0x20_64;
                        v68 = v64 == v67;
                        v61->f0x20_64 = v68 ? ((v64 & 0xffffffff00000000) + 0x100000000) | v66 : v67;
                        if (v64 != v67) {
                            v64 = v68 ? v64 : v67;
                        } else {
                            break;
                        }
                    }
                    if (v61->f0x18_64 == 0) {
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_140189080(v61, ((void *)(v11)));
                        xmm2 = __clobbered_xmm2;
                    }
                continue_b65:
                    if (v60 != (uint64_t)local_bb8 + ((uint64_t)v59 << 3) + 360) {
                        v60 = v60 + 8;
                    } else {
                        break;
                    }
                }
            }
            v69 = *(uint32_u *)&local_a48[132];
            *(uint32_u *)&local_b50[260] = 0;
            if (v69 != 0) {
                v70 = *(ptr_u *)&local_a48[136];
                v71 = 0;
                do {
                    v72 = *(uint32_u *)(((char *)(v70)) + v71);
                    v73 = *(uint32_u *)&local_bb8[92];
                    if (v73 != *(uint32_u *)&local_bb8[88]) {
                        v74 = v73;
                        v11 = *(uint64_u *)&local_bb8[96];
                    } else {
                        v75 = (v73 < 2 ? 1 : v73 >> 1) + v73;
                        if (v75 < 65) {
                            v76 = v73;
                            v11 = (uint64_t)local_b50;
                        } else {
                            v11 = sub_144d9c140(4, (uint64_t)v75 << 2);
                            v76 = *(uint32_u *)&local_bb8[92];
                            xmm2 = __clobbered_xmm2;
                        }
                        v77 = *(ptr_u *)&local_bb8[96];
                        if (v76 != 0) {
                            memcpy(((void *)(v11)), v77, (uint64_t)v76 << 2);
                            v77 = *(ptr_u *)&local_bb8[96];
                            xmm2 = __clobbered_xmm2;
                        }
                        if (((v77 == NULL) | ((void *)local_b50 == v77)) == 0) {
                            sub_144d9c130(((uint64_t)(v77)));
                            xmm2 = __clobbered_xmm2;
                        }
                        *(uint64_u *)&local_bb8[96] = v11;
                        *(uint32_u *)&local_bb8[88] = v75;
                        v74 = *(uint32_u *)&local_bb8[92];
                    }
                    v71 = v71 + 4;
                    *(uint32_u *)&local_bb8[92] = v74 + 1;
                    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v74 << 2)) = v72;
                } while ((uint64_t)v69 << 2 != v71);
            }
            v9 = 0;
        }
        v8 = *(uint8_t *)&local_bb8[64];
    }
L_b88:
    v78 = *(uint32_u *)&local_bb8[92];
    if (v78 != 0) {
        if (v8 == 0) {
            if (v9 == 0) {
                v79 = v78;
            } else {
                v80 = *(uint32_u *)&local_a48[132];
                if (v80 == 0) {
                    v79 = v78;
                } else {
                    v81 = *(ptr_u *)&local_a48[136];
                    v82 = v81;
                    do {
                        v83 = *(uint32_u *)v82;
                        *(uint64_u *)local_868 = 64;
                        sub_1427ab590(a2, v83, ((struct s_140005030_32 *)(local_868)));
                        v84 = *(uint32_u *)&local_868[4];
                        if (v84 == 0) goto continue_b123;
                        v85 = 0;
                        do {
                            v86 = this->f0x514_32;
                            if (v86 == this->f0x510_32) {
                                sub_145795050(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1296)), (v86 < 2 ? 1 : v86 >> 1) + v86);
                                v87 = this->f0x514_32;
                            } else {
                                v87 = v86;
                            }
                            v88 = (uint64_t)&local_860 + v85;
                            v89 = (void *)this->f0x518_64;
                            v85 = v85 + 20;
                            this->f0x514_32 = v87 + 1;
                            v90 = ((char *)(v89)) + (uint64_t)(uint32_t)v87 * 20;
                            *(uint32_u *)(((char *)(v90)) + 16) = *(uint32_u *)(v88 + 16);
                            *(uint128_u *)v90 = *(uint128_u *)v88;
                        } while (((uint64_t)v84 << 2) + ((uint64_t)v84 << 4) != v85);
                    continue_b123:
                        v82 = ((char *)(v82)) + 4;
                    } while ((uint64_t)v82 != (uint64_t)v81 + ((uint64_t)v80 << 2));
                    v79 = *(uint32_u *)&local_bb8[92];
                }
            }
            *(uint64_u *)local_8b8 = *(uint64_u *)&local_bb8[96];
            *(uint32_u *)&local_8b8[8] = v79;
            sub_1427ab720(a2, ((struct s_140014c20_0 *)(local_8b8)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1296)), 29);
        } else {
            v91 = (struct s_1448888f0_41 *)this->f0x48_64;
            sub_14023e330(v91->f0x93c_32, ((void *)(v91->f0x940_64)), local_868, v91->f0x9a8_32, 1, 0, 0, 0);
            v92 = ((struct s_141daa150_35 *)(*(ptr_u *)local_868));
            v93 = (double)as_f32((uint32_t)sub_1450fe0a0(v91));
            v94 = sub_1450fe2d0(insert128(xmm2, as_u64((double)this->f0x58_f32), 0, 64), v93);
            v95 = v92->f0x30c_32;
            v96 = (struct s_143c43cb0_1 *)v92->f0x310_64;
            v97 = v94;
            if ((uint8_t)sub_143c43d20(v95, v96, (uint32_t)v94, this) == 0) {
                if (v9 != 0) {
                    if ((uint8_t)sub_145b95220(v95, v96, (uint32_t)v94, this) != 0) goto L_b104;
                }
                v98 = ((struct s_14023e6f0_0 *)(((char *)((void *)v92)) + 768));
                sub_143c43ac0(v98, (uint32_t)v94, this);
                v99 = *(uint32_u *)&local_bb8[92];
                local_860 = (uint64_t)local_858;
                *(uint64_u *)local_868 = 64;
                if (v99 == 0) {
                    v100 = (uint64_t)local_858;
                    v101 = 0;
                } else {
                    *(ptr_u *)&local_bb8[80] = v98;
                    v102 = *(ptr_u *)&local_bb8[96];
                    *(uint32_u *)&local_bb8[76] = v94;
                    *(ptr_u *)&local_bb8[64] = v92;
                    v103 = 0;
                    do {
                        v104 = *(uint32_u *)(((char *)(v102)) + v103);
                        v105 = *(uint32_u *)&local_868[4];
                        if (v105 != *(uint32_u *)local_868) {
                            v106 = v105;
                        } else {
                            sub_144888190(((struct s_140003fc0_0 *)(local_868)), (v105 < 2 ? 1 : v105 >> 1) + v105);
                            v106 = *(uint32_u *)&local_868[4];
                        }
                        v107 = (void *)local_860;
                        *(uint32_u *)&local_868[4] = v106 + 1;
                        if (v107 != NULL) {
                            v108 = ((char *)(v107)) + ((uint64_t)(uint32_t)v106 << 5);
                            *(uint32_u *)v108 = v104;
                            *(uint128_u *)(((char *)(v108)) + 8) = 0;
                            *(uint64_u *)(((char *)(v108)) + 24) = 0;
                        }
                        v103 = v103 + 4;
                    } while ((uint64_t)v99 << 2 != v103);
                    v100 = local_860;
                    v101 = *(uint32_u *)&local_868[4];
                    v98 = ((struct s_14023e6f0_0 *)(*(ptr_u *)&local_bb8[80]));
                    v97 = *(uint32_u *)&local_bb8[76];
                    v92 = ((struct s_141daa150_35 *)(*(ptr_u *)&local_bb8[64]));
                }
                *(uint64_u *)local_8a8 = 0;
                *(uint32_u *)&local_8a8[8] = 0;
                *(uint64_u *)&local_8a8[32] = 0;
                *(uint32_u *)&local_8a8[40] = 0;
                *(uint32_u *)&local_8a8[48] = 0;
                *(uint64_u *)&local_8a8[56] = 0;
                *(uint64_u *)&local_8a8[16] = v100;
                *(uint32_u *)&local_8a8[24] = v101;
                if ((uint8_t)sub_145baa760(v98, v97, this, this, ((uint64_t)(local_8a8))) == 0) {
                    sub_145f2c560(((struct s_140003fc0_0 *)(local_868)));
                } else {
                    sub_143c43cb0(v92->f0x30c_32, ((struct s_143c43cb0_1 *)(v92->f0x310_64)), v97, this);
                    sub_145f2c560(((struct s_140003fc0_0 *)(local_868)));
                }
            L_b104:
                *(uint64_u *)local_868 = 64;
                sub_145efc020(v92->f0x30c_32, ((struct s_143c43cb0_1 *)(v92->f0x310_64)), v97, this, ((uint64_t)(this)), ((uint64_t)(local_868)));
                v109 = *(uint32_u *)&local_868[4];
                if (v109 != 0) {
                    v110 = (uint64_t)local_868;
                    do {
                        v110 = v110 + 8;
                        v111 = ((struct s_14004cb50_0 *)(*(ptr_u *)v110));
                        v112 = v111->f0xc_32;
                        if (v112 == 0) continue;
                        v113 = (void *)v111->f0x10_64;
                        v114 = 0;
                        do {
                            v115 = this->f0x514_32;
                            if (v115 == this->f0x510_32) {
                                sub_145795050(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1296)), (v115 < 2 ? 1 : v115 >> 1) + v115);
                                v116 = this->f0x514_32;
                            } else {
                                v116 = v115;
                            }
                            v117 = ((char *)(v113)) + v114;
                            v118 = (void *)this->f0x518_64;
                            v114 = v114 + 20;
                            this->f0x514_32 = v116 + 1;
                            v119 = ((char *)(v118)) + (uint64_t)(uint32_t)v116 * 20;
                            *(uint32_u *)(((char *)(v119)) + 16) = *(uint32_u *)(((char *)(v117)) + 16);
                            *(uint128_u *)v119 = *(uint128_u *)v117;
                        } while (((uint64_t)v112 << 2) + ((uint64_t)v112 << 4) != v114);
                    } while (v110 != (uint64_t)local_bb8 + ((uint64_t)v109 << 3) + 848);
                }
            }
        }
    }
    *(uint32_u *)&local_a48[132] = 0;
    v120 = *(ptr_u *)&local_a48[136];
    if (((v120 == NULL) | ((void *)local_9b8 == v120)) == 0) {
        sub_144d9c130(((uint64_t)(v120)));
    }
    *(uint32_u *)&local_bb8[92] = 0;
    v121 = *(ptr_u *)&local_bb8[96];
    if (((v121 == NULL) | ((void *)local_b50 == v121)) == 0) {
        sub_144d9c130(((uint64_t)(v121)));
    }
    return;
}
