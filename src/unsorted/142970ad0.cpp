#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142970ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140445590.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140832db0.h"
#include "unsorted/1409df480.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a724a0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/141457d00.h"
#include "unsorted/141b93070.h"
#include "unsorted/141bf4540.h"
#include "unsorted/1438b6b70.h"
#include "unsorted/14471cff0.h"
#include "unsorted/14475c6e0.h"
#include "unsorted/144b38450.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/144fdec90.h"
#include "unsorted/1452efd90.h"
#include "unsorted/1456ea5d0.h"

void *sub_142970ad0(struct s_142970ad0_0 *a1, void *a2)
{
    struct s_142970ad0_32 *v1;
    uint32_t v2, v12, v39, v57;
    struct s_142970ad0_33 *v3;
    struct s_142970ad0_34 *v4;
    uint64_t v5, v6, v7, v9, v15, v16, v17, v19, v23, v24, v25, v27, v31, v32, v33, v35, v41, v42, v43,
        v45, v48, v49, v50, v52, v59, v60, v61, v63, v67, v68, v69, v71, v74, v75, v76, v78, v83, v84,
        v85, v87;
    bool v8, v18, v26, v34, v44, v51, v62, v65, v70, v77, v86;
    void *v10, *v11, *v20, *v21, *v28, *v29, *v36, *v46, *v53, *v64, *v72, *v79, *v81, *v88;
    uint16_t v13;
    struct s_142970ad0_40 *v14;
    struct s_142970ad0_41 *v22;
    struct s_142970ad0_42 *v30;
    struct s_142970ad0_44 *v37;
    uint8_t v38, v80;
    struct s_142970ad0_45 *v40;
    struct s_142970ad0_46 *v47;
    struct s_144f02e30_0 *v54;
    struct s_142970ad0_36 *v55;
    struct s_144fb8950_0 *v56;
    struct s_142970ad0_48 *v58;
    struct s_142970ad0_47 *v66;
    struct s_142970ad0_39 *v73;
    struct s_142970ad0_43 *v82;
    uint8_t local_38[16];

    v1 = (struct s_142970ad0_32 *)sub_144e23c00(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x48_32;
        if ((uint8_t)sub_144e23d10(v2) != 0) {
            v3 = (struct s_142970ad0_33 *)sub_1452efd90(v2);
            if (v3 != NULL) {
                if (((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64))))) == (uint64_t)a1) {
                    return sub_141b93070(v3);
                }
                v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v5 = v4->f0x20_64;
                for (;;) {
                    if ((uint32_t)v5 == 0x1fffe) break;
                    v6 = (uint64_t)(uint32_t)v5 << 2;
                    v7 = v4->f0x20_64;
                    v8 = v5 == v7;
                    v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                    if (v5 == v7) {
                        v4->f0x10_32 = v4->f0x10_32 + 1;
                        v9 = v4->f0x28_64 + v6;
                        *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                        v10 = (void *)v4->f0x0_64;
                        if (v10 == NULL) break;
                        v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                        if (v4->f0x18_64 != 0) {
                            sub_14004c030(v4, v11);
                        }
                        ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v11))->ctor(0xffffffff, 0, 1, 0);
                        goto L_b13;
                    }
                    v5 = v8 ? v5 : v7;
                }
                __trap("bp");
            }
        }
    }
L_b13:
    v12 = a1->f0x9c_32;
    v13 = *(uint32_u *)(sub_144e59150(v12) + 60);
    if (((uint8_t)v13 & 2) != 0) {
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) break;
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = v14->f0x20_64;
            v18 = v15 == v17;
            v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
            if (v15 == v17) {
                v14->f0x10_32 = v14->f0x10_32 + 1;
                v19 = v14->f0x28_64 + v16;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
                v20 = (void *)v14->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v21);
                }
                *(uint128_u *)local_38 = 0;
                ((struct class_146519000 *)((struct class_146519000 *)v21))->ctor(0, 0, 0, *(uint64_u *)local_38, __unset(stack_30));
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) {
                        __trap("bp");
                    }
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = v22->f0x20_64;
                    v26 = v23 == v25;
                    v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
                    if (v23 != v25) {
                        v23 = v26 ? v23 : v25;
                    } else {
                        break;
                    }
                }
                v22->f0x10_32 = v22->f0x10_32 + 1;
                v27 = v22->f0x28_64 + v24;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
                v28 = (void *)v22->f0x0_64;
                if (v28 == NULL) {
                    __trap("bp");
                }
                v29 = ((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23;
                if (v22->f0x18_64 != 0) {
                    sub_14004c030(v22, v29);
                }
                ((struct class_14666e750 *)((struct class_14666e750 *)v29))->ctor(((struct s_140a724a0_1 *)(v21)));
                return v29;
            }
            v15 = v18 ? v15 : v17;
        }
        __trap("bp");
    }
    if ((v13 >> 9) & 1) {
        v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v31 = v30->f0x20_64;
        for (;;) {
            if ((uint32_t)v31 == 0x1fffe) {
                __trap("bp");
            }
            v32 = (uint64_t)(uint32_t)v31 << 2;
            v33 = v30->f0x20_64;
            v34 = v31 == v33;
            v30->f0x20_64 = v34 ? (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000) : v33;
            if (v31 != v33) {
                v31 = v34 ? v31 : v33;
            } else {
                break;
            }
        }
        v30->f0x10_32 = v30->f0x10_32 + 1;
        v35 = v30->f0x28_64 + v32;
        *(uint32_u *)v35 = *(uint32_u *)v35 | v30->f0x30_32;
        v36 = (void *)v30->f0x0_64;
        if (v36 == NULL) {
            __trap("bp");
        }
        v29 = ((char *)(v36)) + v30->f0x8_32 * (uint32_t)v31;
        if (v30->f0x18_64 != 0) {
            sub_14004c030(v30, v29);
        }
        ((struct class_14666dac0 *)((struct class_14666dac0 *)v29))->ctor(0);
    } else {
        if (!((v13 >> 11) & 1)) {
            if ((v13 >> 10) & 1) {
                v37 = (struct s_142970ad0_44 *)sub_144dd7510(v12);
                if (v37 == NULL) {
                    v37 = (struct s_142970ad0_44 *)sub_1409df570(a1, 1, 1);
                    if (v37 == NULL) goto L_b67;
                }
                v38 = v37->f0xfa_8;
                if (v38 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v38 & 0x1f)) & 1)) {
                    v39 = a1->f0x9c_32;
                    goto L_b18;
                }
            L_b67:
                v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v41 = v40->f0x20_64;
                for (;;) {
                    if ((uint32_t)v41 == 0x1fffe) {
                        __trap("bp");
                    }
                    v42 = (uint64_t)(uint32_t)v41 << 2;
                    v43 = v40->f0x20_64;
                    v44 = v41 == v43;
                    v40->f0x20_64 = v44 ? (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000) : v43;
                    if (v41 != v43) {
                        v41 = v44 ? v41 : v43;
                    } else {
                        break;
                    }
                }
                v40->f0x10_32 = v40->f0x10_32 + 1;
                v45 = v40->f0x28_64 + v42;
                *(uint32_u *)v45 = *(uint32_u *)v45 | v40->f0x30_32;
                v46 = (void *)v40->f0x0_64;
                if (v46 == NULL) {
                    __trap("bp");
                }
                v29 = ((char *)(v46)) + v40->f0x8_32 * (uint32_t)v41;
                if (v40->f0x18_64 != 0) {
                    sub_14004c030(v40, v29);
                }
                ((struct class_1466716f0 *)((struct class_1466716f0 *)v29))->ctor(0);
                return v29;
            }
            if ((v13 >> 8) & 1) {
                v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v48 = v47->f0x20_64;
                for (;;) {
                    if ((uint32_t)v48 == 0x1fffe) {
                        __trap("bp");
                    }
                    v49 = (uint64_t)(uint32_t)v48 << 2;
                    v50 = v47->f0x20_64;
                    v51 = v48 == v50;
                    v47->f0x20_64 = v51 ? (*(uint32_u *)(v47->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000) : v50;
                    if (v48 != v50) {
                        v48 = v51 ? v48 : v50;
                    } else {
                        break;
                    }
                }
                v47->f0x10_32 = v47->f0x10_32 + 1;
                v52 = v47->f0x28_64 + v49;
                *(uint32_u *)v52 = *(uint32_u *)v52 | v47->f0x30_32;
                v53 = (void *)v47->f0x0_64;
                if (v53 == NULL) {
                    __trap("bp");
                }
                v29 = ((char *)(v53)) + v47->f0x8_32 * (uint32_t)v48;
                if (v47->f0x18_64 != 0) {
                    sub_14004c030(v47, v29);
                }
                ((struct class_1466712d0 *)((struct class_1466712d0 *)v29))->ctor();
                return v29;
            }
            v39 = v12;
        L_b18:
            v54 = (struct s_144f02e30_0 *)sub_144f02de0(v39);
            if (v54 != NULL) {
                v55 = (struct s_142970ad0_36 *)sub_144f02e30(v54, 0);
                if (v55 != NULL) {
                    v56 = (struct s_144fb8950_0 *)sub_144fab120(v39);
                    if (v56 != NULL) {
                        if ((uint8_t)sub_144eadaa0(v56) != 0) goto L_142970c7d;
                        if ((uint8_t)sub_144fb8930(v56) != 0) goto L_142970c7d;
                    }
                    v57 = v55->f0xe80_32;
                    if ((uint8_t)sub_144e23ca0(v57, a1) == 0) {
                        if (sub_144f3a220(v57) != 0 && *(uint32_u *)(v55->f0x1250_64 + 1152) != 13) {
                            v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v59 = v58->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v59 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v60 = (uint64_t)(uint32_t)v59 << 2;
                                v61 = v58->f0x20_64;
                                v62 = v59 == v61;
                                v58->f0x20_64 = v62 ? (*(uint32_u *)(v58->f0x28_64 + v60) & 0x1ffff) | (v59 & 0xffffffff00000000) : v61;
                                if (v59 != v61) {
                                    v59 = v62 ? v59 : v61;
                                } else {
                                    break;
                                }
                            }
                            v58->f0x10_32 = v58->f0x10_32 + 1;
                            v63 = v58->f0x28_64 + v60;
                            *(uint32_u *)v63 = *(uint32_u *)v63 | v58->f0x30_32;
                            v64 = (void *)v58->f0x0_64;
                            if (v64 == NULL) {
                                __trap("bp");
                            }
                            v29 = ((char *)(v64)) + v58->f0x8_32 * (uint32_t)v59;
                            if (v58->f0x18_64 != 0) {
                                sub_14004c030(v58, v29);
                            }
                            ((struct class_1466d8180 *)((struct class_1466d8180 *)v29))->ctor(v55, sub_144f3a220(v55->f0xe80_32), 0);
                            return v29;
                        }
                    }
                }
            }
        L_142970c7d:
            v65 = a2 == NULL;
            if (!v65 && (*(uint8_t *)a2 & 1) != 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v67 = v66->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v67 == 0x1fffe) {
                            __trap("bp");
                        }
                        v68 = (uint64_t)(uint32_t)v67 << 2;
                        v69 = v66->f0x20_64;
                        v70 = v67 == v69;
                        v66->f0x20_64 = v70 ? (*(uint32_u *)(v66->f0x28_64 + v68) & 0x1ffff) | (v67 & 0xffffffff00000000) : v69;
                        if (v67 != v69) {
                            v67 = v70 ? v67 : v69;
                        } else {
                            break;
                        }
                    }
                    v66->f0x10_32 = v66->f0x10_32 + 1;
                    v71 = v66->f0x28_64 + v68;
                    *(uint32_u *)v71 = *(uint32_u *)v71 | v66->f0x30_32;
                    v72 = (void *)v66->f0x0_64;
                    if (v72 == NULL) {
                        __trap("bp");
                    }
                    v29 = ((char *)(v72)) + v66->f0x8_32 * (uint32_t)v67;
                    if (v66->f0x18_64 != 0) {
                        sub_14004c030(v66, v29);
                    }
                    ((struct class_146518bc0 *)((struct class_146518bc0 *)v29))->ctor(0.0);
                    return v29;
                }
            }
            v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v74 = v73->f0x20_64;
            for (;;) {
                if ((uint32_t)v74 == 0x1fffe) break;
                v75 = (uint64_t)(uint32_t)v74 << 2;
                v76 = v73->f0x20_64;
                v77 = v74 == v76;
                v73->f0x20_64 = v77 ? (*(uint32_u *)(v73->f0x28_64 + v75) & 0x1ffff) | (v74 & 0xffffffff00000000) : v76;
                if (v74 == v76) {
                    v73->f0x10_32 = v73->f0x10_32 + 1;
                    v78 = v73->f0x28_64 + v75;
                    *(uint32_u *)v78 = *(uint32_u *)v78 | v73->f0x30_32;
                    v79 = (void *)v73->f0x0_64;
                    if (v79 == NULL) break;
                    v29 = ((char *)(v79)) + v73->f0x8_32 * (uint32_t)v74;
                    if (v73->f0x18_64 != 0) {
                        sub_14004c030(v73, v29);
                    }
                    *(uint128_u *)local_38 = 0;
                    ((struct class_146519000 *)((struct class_146519000 *)v29))->ctor(0, 0, 0, *(uint64_u *)local_38, __unset(stack_30));
                    if (v65) {
                        v80 = 0;
                    } else {
                        v80 = *(uint8_t *)a2 & 1;
                    }
                    v81 = ((char *)(v29)) + 1632;
                    if (*(uint8_t *)v81 == v80) {
                        return v29;
                    }
                    *(uint8_t *)v81 = v80;
                    return v29;
                }
                v74 = v77 ? v74 : v76;
            }
            __trap("bp");
        }
        v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v83 = v82->f0x20_64;
        for (;;) {
            if ((uint32_t)v83 == 0x1fffe) {
                __trap("bp");
            }
            v84 = (uint64_t)(uint32_t)v83 << 2;
            v85 = v82->f0x20_64;
            v86 = v83 == v85;
            v82->f0x20_64 = v86 ? (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000) : v85;
            if (v83 != v85) {
                v83 = v86 ? v83 : v85;
            } else {
                break;
            }
        }
        v82->f0x10_32 = v82->f0x10_32 + 1;
        v87 = v82->f0x28_64 + v84;
        *(uint32_u *)v87 = *(uint32_u *)v87 | v82->f0x30_32;
        v88 = (void *)v82->f0x0_64;
        if (v88 == NULL) {
            __trap("bp");
        }
        v29 = ((char *)(v88)) + v82->f0x8_32 * (uint32_t)v83;
        if (v82->f0x18_64 != 0) {
            sub_14004c030(v82, v29);
        }
        ((struct class_14666dee0 *)((struct class_14666dee0 *)v29))->ctor(0);
    }
    return v29;
}
