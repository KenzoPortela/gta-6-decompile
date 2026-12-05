#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143318d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/140b18a40.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140c3e760.h"
#include "unsorted/140f0c770.h"
#include "unsorted/141795010.h"
#include "unsorted/14179d4f0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1432f00f0.h"
#include "unsorted/14330ee30.h"
#include "unsorted/143319a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145037e50.h"
#include "unsorted/1453581c0.h"
#include "unsorted/1459a3260.h"
#include "unsorted/145d518d0.h"

__regs_t sub_143318d70(struct s_143318d70_0 *a1, struct s_143318d70_1 *a2)
{
    struct s_143318d70_34 *v1;
    uint128_t v2;
    uint32_t v3, v9, v11, v13, v16, v17, v20, v25, v27, v29, v32, v33, v36, v38, v42, v44, v45, v46, v52,
        v53, v54, v55, v56, v58, v60, v61, v63, v64, v67, v68, v69, v70, v71, v72, v75, v76, v79, v81,
        v82;
    uint8_t v4, v5, v6, v7, v22, v23, v39, v40, v41, v43, v47, v49, v51;
    void *v8, *v15, *v18, *v21, *v24, *v31, *v34, *v37, *v59, *v73, *v77, *v80;
    int32_t v10, v26;
    uint64_t v12, v14, v19, v28, v30, v35, v48, v50, v62, v65, v66, v74, v78;
    struct s_143318d70_33 *v57;
    uint32_t local_a0;
    uint8_t local_9c[20];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = (struct s_143318d70_34 *)((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    if ((int32_t)(uint64_t)v1 <= 108) {
        v3 = (uint32_t)(uint64_t)v1 - 37;
        if (v3 > 39) {
            return __regs(  v3,   v2);
        }
        if (((uint64_t)0xa888000004 >> ((uint64_t)v3 & 0x3f)) & 1) {
            return __tailcall(VCALL(a1, 1)(a1));
        }
        if ((uint32_t)(uint64_t)v1 != 37) {
            return __regs(  v3,   v2);
        }
        v4 = (a1->f0x1c4_8 & 0xef) | ((a2->f0x14_8 << 4) & 0x10);
        a1->f0x1c4_8 = v4;
        a1->f0x1c8_32 = a2->f0x10_32;
        if ((a2->f0x14_8 & 0x40) == 0) {
            return __regs(  ((uint64_t)v3 & 0xffffffffffffff00) | v4,   v2);
        }
        a1->f0x1c0_32 = *(uint32_u *)&g_1498f6ac8;
        v5 = (v4 & 0xfe) | ((a2->f0x14_8 >> 3) & 1);
        a1->f0x1c4_8 = v5;
        v6 = (v5 & 0xfd) | ((a2->f0x14_8 >> 3) & 2);
        a1->f0x1c4_8 = v6;
        v7 = (v6 & 0xfb) | ((a2->f0x14_8 >> 3) & 4);
        a1->f0x1c4_8 = v7;
        if ((a2->f0x15_8 & 0x10) != 0) {
            return __regs(  ((uint64_t)v3 & 0xffffffffffffff00) | v7,   v2);
        }
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)&local_58[8] = 0;
        v8 = (void *)a1 + 392;
        v9 = a2->f0x10_32;
        v10 = a1->f0x19c_32;
        v11 = *(uint32_u *)(a1->f0x1a4_8 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)&g_14abbef40);
        if (v10 < 1) {
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            v12 = v10;
            v13 = v11;
        } else {
            local_a0 = v11;
            *(ptr_u *)&local_9c[12] = v8;
            v14 = 0;
            do {
                v15 = (void *)a1 + v14;
                v16 = *(uint32_u *)(v15 + 392);
                v17 = *(uint32_u *)(v15 + 408);
                if (((v16 == v9) & (v17 != 0) & ((~v16 & 0x1ffff) != 0)) != 1) goto continue_14331903e;
                v1 = (struct s_143318d70_34 *)sub_145037e50((void *)a1 + 396 + v14, local_58);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    if (v17 + a1->f0x1a0_32 <= local_a0) break;
                    return __regs(  (uint64_t)v1,   v2);
                }
            continue_14331903e:
                v14 = v14 + 20;
            } while ((uint64_t)(((int64_t)v10 << 2) + ((int64_t)v10 << 4)) != v14);
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            v18 = (void *)a1 + 408;
            v19 = 0;
            do {
                v20 = *(uint32_u *)(v18 - 16);
                if (((v20 == v9) & (*(uint32_u *)v18 != 0) & ((~v20 & 0x1ffff) != 0)) != 1) goto continue_143319764;
                if ((uint8_t)sub_145037e50(v18 - 12, local_70) != 0) {
                    v13 = local_a0;
                    v8 = *(ptr_u *)&local_9c[12];
                    goto L_b121;
                }
            continue_143319764:
                v19 = v19 + 1;
                v18 = v18 + 20;
            } while ((uint64_t)v10 != v19);
            v12 = (uint32_t)(v10 != 1 ? v10 : 0);
            v8 = *(ptr_u *)&local_9c[12];
            v13 = local_a0;
        }
        v19 = (int32_t)v12;
        a1->f0x19c_32 = v12 + 1;
        v21 = v8 + v19 * 20;
        *(uint32_u *)v21 = v9;
        *(uint64_u *)(v21 + 4) = *(uint64_u *)local_70;
        *(uint32_u *)(v21 + 12) = *(uint32_u *)&local_70[8];
    L_b121:
        *(uint32_u *)(v8 + v19 * 20 + 16) = v13;
        if ((int8_t)a2->f0x14_8 > -1) {
            return __tailcall(sub_1409620b0((void *)a1 + 168, 1));
        }
        return __regs(  v19 * 5,   v2);
    }
    if ((int32_t)(uint64_t)v1 >= 141) {
        if ((int32_t)(uint64_t)v1 > 174) {
            if ((uint32_t)(uint64_t)v1 != 175) {
                if ((uint32_t)(uint64_t)v1 != 199) {
                    return __regs(  (uint64_t)v1,   v2);
                }
                return __tailcall(sub_1459a3290(a1));
            }
            a1->f0x1a8_32 = 0x1cebb0e;
            a1->f0x1c4_8 = a1->f0x1c4_8 | 8;
            sub_1401807d0(local_9c, a1->f0xb8_32, 0x1cebb0e, 0);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v1,   &v2);
            if (a2->f0x10_8 != 1) {
                return __regs(  (uint64_t)v1,   v2);
            }
            sub_1409620b0((void *)a1 + 200, 1);
            sub_1401807d0(local_88, a1->f0xc8_32, a1->f0x1a8_32, a1->f0xd0_32);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_88, 1,   &v2,   &v1);
            return __regs(  (uint64_t)v1,   v2);
        }
        if ((uint32_t)(uint64_t)v1 == 141) {
            if ((a2->f0x18_8 & 8) != 0) {
                a1->f0x1c0_32 = *(uint32_u *)&g_1498f6ac8;
                v22 = (a1->f0x1c4_8 & 0xfe) | (a2->f0x18_8 & 1);
                a1->f0x1c4_8 = v22;
                v23 = (v22 & 0xfd) | (a2->f0x18_8 & 2);
                a1->f0x1c4_8 = v23;
                a1->f0x1c4_8 = (v23 & 0xfb) | (a2->f0x18_8 & 4);
            }
            *(uint64_u *)local_64 = 0;
            *(uint32_u *)&local_64[8] = 0;
            v24 = (void *)a1 + 392;
            v25 = a2->f0x10_32;
            v26 = a1->f0x19c_32;
            v27 = *(uint32_u *)(a1->f0x1a4_8 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)&g_14abbef40);
            if (v26 < 1) {
                *(uint64_u *)local_7c = 0;
                *(uint32_u *)&local_7c[8] = 0;
                v28 = v26;
                v29 = v27;
            } else {
                local_a0 = v27;
                *(ptr_u *)&local_9c[12] = v24;
                v30 = 0;
                do {
                    v31 = (void *)a1 + v30;
                    v32 = *(uint32_u *)(v31 + 392);
                    v33 = *(uint32_u *)(v31 + 408);
                    if (((v32 == v25) & (v33 != 0) & ((~v32 & 0x1ffff) != 0)) != 1) goto continue_1433191e2;
                    v1 = (struct s_143318d70_34 *)sub_145037e50((void *)a1 + 396 + v30, local_64);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        if (v33 + a1->f0x1a0_32 <= local_a0) break;
                        return __regs(  (uint64_t)v1,   v2);
                    }
                continue_1433191e2:
                    v30 = v30 + 20;
                } while ((uint64_t)(((int64_t)v26 << 2) + ((int64_t)v26 << 4)) != v30);
                *(uint64_u *)local_7c = 0;
                *(uint32_u *)&local_7c[8] = 0;
                v34 = (void *)a1 + 408;
                v35 = 0;
                do {
                    v36 = *(uint32_u *)(v34 - 16);
                    if (((v36 == v25) & (*(uint32_u *)v34 != 0) & ((~v36 & 0x1ffff) != 0)) != 1) goto continue_14331935e;
                    if ((uint8_t)sub_145037e50(v34 - 12, local_7c) != 0) {
                        v29 = local_a0;
                        v24 = *(ptr_u *)&local_9c[12];
                        *(uint32_u *)(v24 + v35 * 20 + 16) = v29;
                        return __tailcall(sub_1409620b0((void *)a1 + 168, 1));
                    }
                continue_14331935e:
                    v35 = v35 + 1;
                    v34 = v34 + 20;
                } while ((uint64_t)v26 != v35);
                v28 = (uint32_t)(v26 != 1 ? v26 : 0);
                v24 = *(ptr_u *)&local_9c[12];
                v29 = local_a0;
            }
            v35 = (int32_t)v28;
            a1->f0x19c_32 = v28 + 1;
            v37 = v24 + v35 * 20;
            *(uint32_u *)v37 = v25;
            *(uint64_u *)(v37 + 4) = *(uint64_u *)local_7c;
            *(uint32_u *)(v37 + 12) = *(uint32_u *)&local_7c[8];
            *(uint32_u *)(v24 + v35 * 20 + 16) = v29;
            return __tailcall(sub_1409620b0((void *)a1 + 168, 1));
        }
        if ((uint32_t)(uint64_t)v1 != 150) {
            return __regs(  (uint64_t)v1,   v2);
        }
        v38 = a1->f0x1b4_32;
        v39 = a1->f0x1c4_8;
        v40 = v38 != 0;
        v41 = v40;
        if ((v39 & 8) != 0) {
            if (a2->f0x18_64 == 0) {
                v41 = ((int64_t)a2->f0x20_64 > 0) | v40;
            }
        }
        v42 = a2->f0x28_32;
        v43 = v38 == 0;
        if (v42 == 0xc53cd33b || v42 == 0x694cf143 || v42 == 0x44d32db8) {
            v44 = a2->f0x18_32;
            v45 = a1->f0x1c0_32;
            if (v45 != 0) {
                v46 = *(uint32_u *)&g_1498f6ac8 - v45;
                v47 = v46 < *(uint32_u *)&g_14856bcd0;
                if (((v44 != 0) & v47) != 1) {
                    v1 = (struct s_143318d70_34 *)(((uint64_t)v46 & 0xffffffffffffff00) | v47);
                } else {
                    ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 104, v44,   &v2,   &v48);
                    v49 = a1->f0x1c4_8;
                    if ((v49 & 1) != 0) {
                        v50 = 120;
                    } else if ((v49 & 2) != 0) {
                        v50 = 136;
                    } else {
                        if ((v49 & 4) == 0) {
                            v1 = (struct s_143318d70_34 *)((v48 & 0xffffffffffffff00) | v49);
                            goto L_b128;
                        }
                        v50 = 152;
                    }
                    ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + v50, v44,   &v1,   &v2);
                }
            L_b128:
                sub_1459a32a0(a1);
                v43 = 0;
            } else {
                v51 = ((v39 & 0x10) == 0) | (v44 == 0);
                if (v51 != 0) {
                    v1 = (struct s_143318d70_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | v51);
                } else {
                    v52 = a1->f0x1c8_32;
                    if (v52 == a2->f0x10_32) {
                        ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 88, v44,   &v1,   &v2);
                        a1->f0x1c4_8 = a1->f0x1c4_8 & 0xef;
                        a1->f0x1c8_32 = 0x1ffff;
                        if (v41 == 0) {
                            return __regs(  (uint64_t)v1,   v2);
                        }
                        v43 = 0;
                        goto L_b48;
                    }
                    v1 = (struct s_143318d70_34 *)(uint64_t)v52;
                }
                if (v41 == 0) goto L_b54;
            }
            if (v44 != 0) {
            L_b48:
                ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 56, v44,   &v1,   &v2);
            }
            v53 = v44 + a2->f0x20_32;
            if (v53 != 0) {
                v54 = a2->f0x2c_32;
                if (v54 != 0) {
                    sub_1401807d0(local_9c, a1->f0x38_32, v54, 0);
                    ((void (*)(FD_ANYARGS))sub_140b18a40)(local_9c, v53,   &v1,   &v2);
                }
                if (a1->f0x1a8_32 != 0) {
                    sub_140203d60((void *)a1 + 216, v53);
                    sub_1401807d0(local_9c, a1->f0xd8_32, a1->f0x1a8_32, 0);
                    ((void (*)(FD_ANYARGS))sub_140b18a40)(local_9c, v53,   &v1,   &v2);
                }
            }
        } else {
            v1 = (struct s_143318d70_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | v39);
        }
    L_b54:
        if (v43 == 0 || a2->f0x30_8 != 1) {
            return __regs(  (uint64_t)v1,   v2);
        }
        v55 = a2->f0x18_32;
        if (v55 == 0) {
            return __regs(  (uint64_t)v1,   v2);
        }
        ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 72, v55,   &v2,   &v1);
        return __regs(  (uint64_t)v1,   v2);
    }
    v56 = (uint32_t)(uint64_t)v1 - 109;
    if (v56 > 4) {
        return __regs(  v56,   v2);
    }
    switch ((uint64_t)v56) {
    case 0:
        sub_1459a3290(a1);
        v57 = (struct s_143318d70_33 *)sub_143319990(a1, a2->f0x20_32);
        if (v57 != NULL) {
            sub_1401807d0(local_9c, v57->f0x0_32, 0, v57->f0x8_32);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            v58 = a2->f0x14_32;
            if (v58 != 0) {
                sub_1401807d0(local_88, v57->f0x0_32, v58, v57->f0x8_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_88, 1,   &v2);
            }
        }
        a1->f0x1a8_32 = a2->f0x14_32;
        v59 = (void *)a1->f0x1b8_64;
        v60 = a1->f0x1b4_32;
        if (v60 != 0) {
            v61 = a2->f0x10_32;
            v62 = 0;
            do {
                if (*(uint32_u *)(v59 + v62) == v61) {
                    return __regs(  v60,   v2);
                }
                v62 = v62 + 4;
            } while ((uint64_t)v60 << 2 != v62);
        }
        if (v60 != a1->f0x1b0_32) {
            v1 = (struct s_143318d70_34 *)(uint64_t)v60;
        } else {
            v63 = (v60 > 1 ? v60 >> 1 : 1) + v60;
            v59 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v63 << 2,   &v2);
            v64 = a1->f0x1b4_32;
            if (v64 != 0) {
                memcpy(v59, a1->f0x1b8_64, (uint64_t)v64 << 2);
                v2 = __clobbered_xmm0;
            }
            v65 = a1->f0x1b8_64;
            if (v65 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v65,   &v2);
            }
            a1->f0x1b8_64 = (uint64_t)v59;
            a1->f0x1b0_32 = v63;
            v1 = (struct s_143318d70_34 *)(uint64_t)a1->f0x1b4_32;
        }
        a1->f0x1b4_32 = (uint32_t)(uint64_t)v1 + 1;
        *(uint32_u *)(v59 + ((uint64_t)v1 << 2)) = a2->f0x10_32;
        return __regs(  (uint64_t)v1,   v2);
    case 1:
        sub_1459a3290(a1);
        v66 = *(uint64_u *)&g_14a922f98 + 8264;
        v67 = *(uint32_u *)v66;
        *(uint32_u *)v66 = a2->f0x10_32;
        if (a2->f0x24_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 200, 1,   &v2);
        }
        if (a2->f0x28_8 == 1) {
            v68 = a2->f0x14_32;
            if (v68 != 0) {
                sub_1401807d0(local_9c, a1->f0xc8_32, v68, a1->f0xd0_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
            v69 = a2->f0x18_32;
            if (v69 != 0) {
                sub_1401807d0(local_9c, a1->f0xc8_32, v69, a1->f0xd0_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
        }
        if (a2->f0x25_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 280, 1,   &v2);
        }
        if (a2->f0x26_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 344, 1,   &v2);
        }
        if (a2->f0x27_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 376, 1,   &v2);
        }
        v70 = a2->f0x14_32;
        if (v70 != 0) {
            if (a2->f0x25_8 == 1) {
                sub_1401807d0(local_9c, a1->f0x118_32, v70, a1->f0x120_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
            if (a2->f0x26_8 == 1) {
                sub_1401807d0(local_9c, a1->f0x158_32, a2->f0x14_32, a1->f0x160_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
            if (a2->f0x27_8 == 1) {
                sub_1401807d0(local_9c, a1->f0x178_32, a2->f0x14_32, a1->f0x180_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
        }
        v71 = a1->f0x1b4_32;
        if (v71 != 0) {
            v72 = a2->f0x10_32;
            v73 = (void *)a1->f0x1b8_64;
            v74 = (uint64_t)v71 << 2;
            while (*(uint32_u *)v73 != v72) {
                if (v74 == 4) {
                    v1 = *(ptr_u *)&g_14a922f98;
                    v1->f0x2048_32 = v67;
                    return __regs(  (uint64_t)v1,   v2);
                }
                v73 = v73 + 4;
                v74 = v74 - 4;
            }
            sub_1409620b0((void *)a1 + 184, 1);
            sub_1401807d0(local_9c, a1->f0xb8_32, a2->f0x14_32, 0);
            sub_141795010(local_9c, 1);
            v75 = a2->f0x20_32;
            if (v75 != 0) {
                sub_1401807d0(local_88, a1->f0xb8_32, v75, 0);
                sub_141795010(local_88, 1);
            }
            v76 = a2->f0x10_32;
            if (v76 != 0) {
                sub_1401807d0(local_88, a1->f0xb8_32, v76, 0xd609028b);
                sub_141795010(local_88, 1);
                v77 = (void *)a1 + 232;
                v78 = sub_14179d5e0(v77);
                if ((uint32_t)v78 != a2->f0x10_32) {
                    sub_1401807d0(local_4c, a1->f0xb8_32, (uint32_t)v78, 0xd609028b);
                    if ((uint32_t)v78 == 0) {
                        v79 = 0;
                    } else {
                        v79 = (uint32_t)sub_140c3e760(local_4c);
                    }
                    if ((uint32_t)sub_140c3e760(local_88) > v79) {
                        sub_14330f150(v77, a2->f0x10_32);
                        sub_14330f150((void *)a1 + 248, a2->f0x10_32);
                    }
                }
            }
            v80 = v73 + 4;
            memmove(v73, v80, ((uint64_t)a1->f0x1b4_32 << 2) + a1->f0x1b8_64 - (uint64_t)v80);
            v81 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v81 - 1;
            if (v81 != 1) {
                v2 = __clobbered_xmm0;
                v1 = *(ptr_u *)&g_14a922f98;
                v1->f0x2048_32 = v67;
                return __regs(  (uint64_t)v1,   v2);
            }
            v2 = __clobbered_xmm0;
        }
        a1->f0x1a8_32 = 0;
        v1 = *(ptr_u *)&g_14a922f98;
        v1->f0x2048_32 = v67;
        return __regs(  (uint64_t)v1,   v2);
    case 2:
        return __regs(  *(int32_u *)(g_146756f00 + ((uint64_t)v56 << 2)) + (uint64_t)g_146756f00,   v2);
    case 3:
        v82 = a2->f0x1c_32;
        if (v82 == 0) {
            return __tailcall(sub_140b18a40((void *)a2 + 16, a2->f0x20_32));
        }
        if (v82 == 1) {
            return __tailcall(sub_1433199d0((void *)a2 + 16, a2->f0x20_32));
        }
        if (v82 != 2) {
            return __regs(  v82,   v2);
        }
        return __tailcall(sub_145d518d0((void *)a2 + 16, a2->f0x20_32));
    case 4:
        return __tailcall(sub_1409620b0((void *)a1 + 312, 1));
    default:
        __unreachable();
    }
}

void *sub_143319990(void *a1, uint32_t a2)
{
    if (a2 > 4) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return a1 + 264;
    case 1:
        return a1 + 296;
    case 2:
        return a1 + 312;
    case 3:
        return a1 + 328;
    case 4:
        return a1 + 360;
    default:
        __unreachable();
    }
}

void sub_1433199d0(struct s_140b18a90_1 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_143319a00(a1, a2); return;
}

void sub_143319a00(struct s_143319a20_1 *a1, uint32_t a2)
{
    sub_143319a20(*(uint64_u *)&g_14a922f98, a1, a2); return;
}

void sub_143319a20(struct class_1463f1b30 *a1, struct s_143319a20_1 *a2, uint32_t a3)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = 1;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143319a80;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, local_48, local_20);
    return;
}
