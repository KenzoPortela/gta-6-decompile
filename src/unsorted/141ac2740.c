#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac2740.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1403d1c40.h"
#include "unsorted/1403d1e90.h"
#include "unsorted/1406d3150.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140a21470.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1418e02c0.h"
#include "unsorted/1420862f0.h"
#include "unsorted/1434298d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450007c0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451dbca0.h"
#include "unsorted/1451e6790.h"

int8_t class_14650bcc0__vf5(uint64_t a1, struct s_141ac2740_1 *a2)
{
    struct s_141ac2740_32 *r15;
    uint8_t v1, v2, v6, v9, v15, v17, v20, v27, v30;
    struct s_140a22d30_0 *v3;
    struct s_141ac2740_33 *v4, *v8;
    void *v5, *v23;
    uint32_t v7, v11, v12, v13, v18, v21, v29, v31;
    uint64_t v10, v14, v16, v24, v28;
    struct s_141ac2740_38 *v19;
    int32_t v22, v25;
    int64_t v26;

    v1 = a2->f0x8_8;
    v2 = v1;
    v3 = *(ptr_u *)a2->f0x0_64;
    v4 = (struct s_141ac2740_33 *)sub_140a22e50(v3, v1);
    if (v4 == NULL) {
        v5 = (void *)__clobbered_rcx;
        v6 = 0;
    } else {
        v7 = v4->f0x9c_32;
        v8 = (struct s_141ac2740_33 *)sub_144eda820(v7);
        if (v8 != NULL && (v8->f0x10_8 & 8) != 0) {
            v9 = 0;
            return 2 - (v9 & 0);
        }
        if ((uint8_t)sub_1450007d0(v7) != 0) {
            r15 = (struct s_141ac2740_32 *)sub_1451e6790(v7);
            v10 = sub_140a22d30(v3, v1);
            if ((uint8_t)sub_1403d1e90(r15->f0x10_64, v10) != 0) {
                v9 = 1;
                return 2 - (v9 & 1);
            }
        }
        v11 = *(uint32_u *)(sub_140a22d30(v3, v1) + 156);
        if ((uint8_t)sub_1450007d0(v11) != 0) {
            v12 = *(uint32_u *)(sub_140a22d30(v3, v1) + 156);
            if ((uint8_t)sub_1418e02c0(*(uint64_u *)(sub_1451e6790(v12) + 16), v4, 5000, 0.0) != 0) {
                v9 = 1;
                return 2 - (v9 & 1);
            }
        }
        v13 = *(uint32_u *)(sub_140a22d30(v3, v1) + 156);
        if ((uint8_t)sub_144da28f0(v13) != 0) {
            v14 = sub_144f3aef0(v7);
            if (v14 == 0) {
                v15 = 0;
            } else {
                v5 = (void *)(v14 + 16);
                v16 = sub_1450e52e0(v5, 14);
                if ((uint32_t)v16 == 0) {
                    v17 = 0;
                } else if ((uint32_t)sub_144dc06c0((uint32_t)v16) > 4999) {
                    v17 = 0;
                } else {
                    v18 = v4->f0x9c_32;
                    v19 = (struct s_141ac2740_38 *)sub_144da10f0(v18);
                    if (v19 == NULL) {
                        v20 = (uint32_t)sub_1451dbca0(v18) == 22;
                    } else {
                        v21 = (uint32_t)sub_144e92640((void *)v19 + 288, 366);
                        if (v21 == -1) {
                            v20 = (uint32_t)sub_1451dbca0(v18) == 22;
                        } else {
                            v22 = v19->f0x28c_32;
                            if (v22 < 1) {
                                v20 = (uint32_t)sub_1451dbca0(v18) == 22;
                            } else {
                                v23 = (void *)v19 + 656;
                                v24 = v22;
                                do {
                                    if ((*(uint32_u *)v23 ^ v21) > 255) goto continue_141ac2922;
                                    v25 = *(uint32_u *)(v23 + 4);
                                    if (((uint32_t)v25 & 0x7fffffff) != 0x2e8f0f05) goto continue_141ac2922;
                                    if (v25 < 0) {
                                        v26 = 0xffffffff;
                                    } else {
                                        v26 = *(uint32_u *)(v23 + 16);
                                    }
                                    v27 = (uint8_t)sub_143429a20(v26, 16);
                                    v17 = v27 ^ 1;
                                    goto L_b29;
                                continue_141ac2922:
                                    v23 = v23 + 24;
                                    v24 = v24 - 1;
                                } while (v24 != 0);
                                v20 = (uint32_t)sub_1451dbca0(v18) == 22;
                            }
                        }
                    }
                    v17 = v20 ^ 1;
                }
            L_b29:
                v28 = sub_1450e52e0(v5, 103);
                if ((uint32_t)v28 != 0) {
                    v17 = (uint32_t)sub_144dc06c0((uint32_t)v28) > 6999 ? (uint32_t)v17 : 1;
                }
                v29 = (uint32_t)sub_1450e52e0(v5, 70) != 0 ? 1 : (uint32_t)v17;
                if ((uint8_t)v29 != 0) {
                    v6 = v29;
                    return 2 - (1 & v6);
                }
                v30 = a2->f0x8_8;
                v3 = *(ptr_u *)a2->f0x0_64;
                v31 = (uint8_t)sub_1410dabd0(v4, sub_140a22d30(v3, v30)) != 0 ? 1 : v29;
                if ((uint8_t)v31 != 0) {
                    v5 = (void *)__clobbered_rcx;
                    v6 = v31;
                    return 2 - (1 & v6);
                }
                v2 = v30;
                v15 = v31;
            }
        } else {
            v15 = 0;
        }
        v6 = (uint8_t)sub_141ac29f0(sub_140a22d30(v3, v2), v4) == 0 ? (uint32_t)v15 : 1;
        v5 = (void *)(uint64_t)v15;
    }
    return 2 - (1 & v6);
}

int32_t sub_141ac29f0(struct s_141ac29f0_0 *a1, struct s_141ac29f0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;

    if ((void *)a1 == a2) {
        v1 = 0;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 0, 1, 1, 1) != 0) {
            return v1;
        }
        v2 = sub_144ef6280(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else if (*(int8_t *)(v2 + 112) >= 0) {
            v1 = (rbx & 0xffffffffffffff00) | (*(uint8_t *)(v2 + 252) >> 7);
        }
        v3 = sub_144ef6280(a2->f0x9c_32);
        if (v3 != 0) {
            if ((uint8_t)v1 != 0 || *(int8_t *)(v3 + 112) < 0) goto L_b13;
            v1 = (v1 & 0xffffffffffffff00) | (*(uint8_t *)(v3 + 252) >> 7);
        }
        if ((uint8_t)v1 == 0) {
            return sub_1450a0e20(a2, a1);
        }
    L_b13:
        if ((uint8_t)sub_1420862f0(a1, a2, 1, __noarg) != 0) {
            return sub_1450a0e20(a2, a1);
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
