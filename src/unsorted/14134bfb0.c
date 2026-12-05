#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134bfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014c9a0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140417f30.h"
#include "unsorted/1408d8360.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140e5b240.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1412c6710.h"
#include "unsorted/1412f1570.h"
#include "unsorted/14134c710.h"
#include "unsorted/14134c740.h"
#include "unsorted/14134d210.h"
#include "unsorted/141515520.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141bffb50.h"
#include "unsorted/141c006f0.h"
#include "unsorted/141c00820.h"
#include "unsorted/142f828a0.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145752a50.h"

__regs_t sub_14134bfb0(struct class_1463b0070 *a1, struct s_14134bfb0_1 *a2, struct s_14134bfb0_2 *a3)
{
    uint128_t xmm0;
    uint64_t v1, v3, v6, v8, v10, v13, v16, v18, v20, v38, v39, v40, v41, v42, v43;
    uint32_t v2, v5, v11, v17, v19, v24, v26, v28, v30, v35;
    bool v4;
    struct s_14134bfb0_32 *v7;
    int32_t v9;
    uint8_t v12;
    struct s_14134bfb0_37 *v14;
    struct s_14134bfb0_38 *v15;
    struct s_14134bfb0_39 *v21;
    struct s_14134bfb0_44 *v22;
    struct s_14134bfb0_40 *v23;
    void *v25, *v36;
    struct s_14134bfb0_41 *v27;
    struct s_14134bfb0_42 *v29;
    struct s_14134bfb0_43 *v31;
    struct s_14134bfb0_33 *v32;
    struct s_14134bfb0_34 *v33;
    struct s_14134bfb0_35 *v34;
    struct s_14134bfb0_36 *v37;
    uint8_t local_48[8];

    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = sub_141778f20(v1, v2);
    v4 = v3 == 0;
    if (v4) {
        v5 = v2;
    } else if (*(int8_t *)(v3 + 256) < 0 || (a1->f0x139_8 & 0x10) == 0 || (a1->f0x152_8 & 0x40) != 0) {
        v5 = v2;
    } else {
        if (a3 == NULL) {
            return __tailcall(sub_142f85410(a1, 11));
        }
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140d0dbf0)(a3,   &xmm0);
        if ((uint8_t)v6 != 0) {
            return __tailcall(sub_142f85410(a1, 11));
        }
        v1 = a1->f0x158_64;
        v5 = a1->f0x3a4_32;
    }
    v7 = (struct s_14134bfb0_32 *)sub_141778ed0(v1, v5);
    if ((a1->f0x138_8 & 8) == 0) {
        if (v7 == NULL) {
            return __regs(  (uint64_t)v7,   xmm0);
        }
        v8 = VCALL(v7, 125)(v7,   &xmm0);
        if ((uint8_t)v8 == 0) {
            return __regs(  v8,   xmm0);
        }
    } else {
        v8 = (uint64_t)v7;
    }
    if (!v4 && (*(uint8_t *)(v3 + 256) & 1) != 0 && (a1->f0x138_8 & 2) == 0 && a3 != NULL) {
        v9 = a1->f0xd0_32 << 7;
        if (v9 < 33554432 || a3->f0x30_8 != 3) {
            v8 = (uint32_t)v9;
        } else {
            v8 = sub_144e23920(a3->f0x9c_32);
            if ((uint8_t)v8 != 0) {
                return __tailcall(sub_142f85410(a1, 1));
            }
        }
    }
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v10 = sub_14134c710(a1->f0x28_64, a1->f0x68_32);
        v11 = a2->f0x9c_32;
        v12 = (uint8_t)v10 ^ 1;
        if ((uint8_t)sub_144da28f0(v11) != 0) {
            v13 = a1->f0x150_64;
            if ((v13 >> 50) & 1) {
                v14 = (struct s_14134bfb0_37 *)sub_144da6540(v11);
                if (v14 == NULL) {
                    a1->f0x150_64 = v13 & 0xfffbffffffffffff;
                } else {
                    v15 = (struct s_14134bfb0_38 *)v14->f0x10a8_64;
                    if (v15 == NULL) {
                        a1->f0x150_64 = v13 & 0xfffbffffffffffff;
                    } else if ((v15->f0xcb2_8 & 0x14) == 0) {
                        a1->f0x150_64 = v13 & 0xfffbffffffffffff;
                    }
                }
            }
            if (a1->f0xd8_f32 >= *(float_u *)&g_149e43e78) {
                if ((uint8_t)sub_142f8d910(a1, 0) != 0) {
                    if ((uint8_t)sub_14134c740(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0) {
                        if ((uint8_t)sub_142f8dab0(a1, a2) != 0) {
                            return __tailcall(sub_142f85410(a1, 5));
                        }
                    }
                }
                if ((uint8_t)sub_142f8d910(a1, 1) != 0) {
                    v16 = sub_14134c740(a1, 0, v12, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                    if ((uint8_t)v16 != 0) {
                        v17 = a2->f0x9c_32;
                        *(uint32_u *)local_48 = (v16 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)sub_1412c6ec0(v17, 1) == 0) {
                            if (v7 == NULL) {
                                *(uint32_u *)local_48 = 0;
                                v18 = 0;
                                v19 = v17;
                            } else {
                                v20 = VCALL(v7, 93)(v7);
                                v19 = a2->f0x9c_32;
                                *(uint32_u *)local_48 = v20;
                                v18 = sub_142f8de40(v7, v19);
                            }
                        } else {
                            if (v7 == NULL) {
                                v21 = (struct s_14134bfb0_39 *)sub_144da6540(v17);
                                if (v21 == NULL) {
                                    v19 = v17;
                                    goto L_b101;
                                }
                                *(uint32_u *)local_48 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                v19 = v17;
                                goto L_b98;
                            }
                            v19 = v17;
                            v18 = sub_142f8de40(v7, v19);
                        }
                        if (*(uint8_t *)local_48 != 0 || (uint8_t)v18 != 0) {
                            v21 = (struct s_14134bfb0_39 *)sub_144da6540(v19);
                            if (v21 != NULL) {
                            L_b98:
                                v22 = (struct s_14134bfb0_44 *)v21->f0x10a8_64;
                                if (v22 != NULL) {
                                    if ((v22->f0xcb2_8 & 0x14) != 0) {
                                        return __tailcall(sub_142f85410(a1, 6));
                                    }
                                }
                            }
                            if (*(uint8_t *)local_48 == 0) goto L_b87;
                        L_b101:
                            if ((uint8_t)sub_140bc4670(v19) != 0) {
                                if ((uint8_t)sub_142f8de60(v19) != 0) {
                                    return __tailcall(sub_142f85410(a1, 17));
                                }
                            }
                        }
                    L_b87:
                        v23 = *(ptr_u *)&g_14a9b3e18;
                        v24 = v23->f0xe94_32;
                        v25 = (void *)v23->f0xe98_64;
                        *(ptr_u *)local_48 = v25;
                        if ((uint8_t)sub_14014c9a0(v24, v25, 0x626b1b0d) != 0) {
                            return __tailcall(sub_142f85410(a1, 30));
                        }
                        if ((uint8_t)sub_14014c9a0(v24, *(uint64_u *)local_48, 0x931bb493) != 0) {
                            return __tailcall(sub_142f85410(a1, 30));
                        }
                        v26 = a2->f0x9c_32;
                        v27 = (struct s_14134bfb0_41 *)sub_141515520(v26);
                        if (v27 == NULL) {
                            v28 = v26;
                        } else {
                            v29 = (struct s_14134bfb0_42 *)sub_144eaa5a0(v27->f0x9c_32);
                            if (v29 == NULL || (v29->f0x11cb_8 & 2) == 0 || (int32_t)v29->f0x11a0_32 < 1 || (v30 = v29->f0x338_32, *(int32_u *)((v30 < v29->f0x330_16 ? (uint64_t)v30 * 20 + v29->f0x328_64 : 0) + 12) > 0)) {
                                v28 = v26;
                            } else {
                                if ((uint8_t)sub_142f8de60(v26) != 0) {
                                    return __tailcall(sub_142f85410(a1, 17));
                                }
                                v28 = a2->f0x9c_32;
                            }
                        }
                        v31 = (struct s_14134bfb0_43 *)sub_1450bd950(v28);
                        if (v31 != NULL && v31->f0x2148_64 != 0) {
                            if ((uint8_t)sub_1408d8490(v28, 2000) != 0) {
                                return __tailcall(sub_142f85410(a1, 25));
                            }
                        }
                    }
                }
                if ((uint8_t)sub_142f8dea0(a1->f0x158_64, a1->f0x3a4_32, a2) != 0) {
                    sub_14384e8e0(a2->f0x9c_32, 1);
                    a1->f0x15d_8 = a1->f0x15d_8 | 4;
                }
            }
            if ((uint8_t)sub_142f8d910(a1, 0) != 0) {
                if ((uint8_t)sub_14134c740(a1, 0, 0, 0, 0) != 0) {
                    v32 = (struct s_14134bfb0_33 *)sub_144da6540(a2->f0x9c_32);
                    if (v32 != NULL) {
                        v33 = (struct s_14134bfb0_34 *)v32->f0x10c8_64;
                        if (v33 != NULL) {
                            if (sub_144de7c70(v33->f0x14f0_32) != 0) {
                                return __tailcall(sub_142f85410(a1, 27));
                            }
                        }
                    }
                    v34 = *(ptr_u *)&g_14a9b3e18;
                    v35 = v34->f0xe94_32;
                    v36 = (void *)v34->f0xe98_64;
                    *(ptr_u *)local_48 = v36;
                    if ((uint8_t)sub_14014c9a0(v35, v36, 0x4830a7c7) != 0) {
                        return __tailcall(sub_142f85410(a1, 5));
                    }
                    if ((uint8_t)sub_14014c9a0(v35, *(uint64_u *)local_48, 0x25fdcb4e) != 0) {
                        return __tailcall(sub_142f85410(a1, 5));
                    }
                    if ((a1->f0x15d_8 & 4) != 0) {
                        sub_142f85410(a1, 29);
                    }
                }
            }
            if ((uint8_t)sub_14134ca50(a1, 1) != 0) {
                v37 = (struct s_14134bfb0_36 *)sub_1450da490(a2->f0x9c_32);
                if (v37 != NULL) {
                    v37->f0x5a_8 = v37->f0x5a_8 | 4;
                }
            }
        }
        v8 = ((int32_t (*)(FD_ANYARGS))sub_14134c740)(a1, 1, v12, 0, 0,   &xmm0);
        if ((uint8_t)v8 != 0) {
            if (!v4) {
                if (((uint32_t)a1->f0x150_64 & 0x2000) != 0) {
                    if ((*(uint8_t *)(v3 + 258) & 8) == 0) goto L_b24;
                    v38 = sub_1412c6ec0(a2->f0x9c_32, 0);
                    if (a3 == NULL || (uint8_t)v38 == 0) goto L_b24;
                    v39 = ((int32_t (*)(FD_ANYARGS))sub_142f8df60)(a3,   &xmm0);
                    if ((uint8_t)v39 == 0) goto L_b24;
                    v40 = ((int32_t (*)(FD_ANYARGS))sub_142f8de60)(a2->f0x9c_32,   &xmm0);
                    if ((uint8_t)v40 == 0) goto L_b24;
                    return __tailcall(sub_142f85410(a1, 17));
                }
            }
            if (v3 == 0) goto L_b25;
        L_b24:
            if ((*(uint8_t *)(v3 + 261) & 0x20) != 0) goto L_b27;
        L_b25:
            v41 = ((int32_t (*)(FD_ANYARGS))sub_141778450)(a1->f0x158_64, a1->f0x3a4_32,   &xmm0);
            if ((uint8_t)v41 == 0 && (a1->f0x160_8 & 1) != 0) {
                if ((uint8_t)sub_1417796f0(a1->f0x450_64, a1->f0x4a0_32) == 0 && (a1->f0x15d_8 & 0x10) == 0 && v7 != NULL) {
                    if ((a1->f0x150_64 & 0x800000000000000) == 0) {
                        v42 = VCALL(v7, 37)(v7,   &xmm0);
                        if ((uint8_t)v42 != 0) {
                            sub_141bffb50(v7);
                            if ((v7->f0x18_8 & 0x20) != 0) {
                                sub_141c006f0(v7);
                                v7->f0x18_8 = v7->f0x18_8 & 0xdf;
                                sub_142f85410(a1, 30);
                            }
                            ((void (*)(FD_ANYARGS))sub_141c00820)((uint8_t)v7->f0x10_32, v7->f0x28_64,   &xmm0);
                            sub_145752a50(v7);
                        }
                    }
                }
            }
        } else if ((a1->f0x164_8 & 0x20) == 0) goto L_b15;
    L_b27:
        v8 = sub_1412f1570(a1);
        if ((uint8_t)v8 != 0) {
            v8 = ((int32_t (*)(FD_ANYARGS))sub_14134d210)(a1, 0,   &xmm0);
            if ((uint8_t)v8 != 0) {
                return __tailcall(sub_142f85410(a1, 7));
            }
        }
    }
L_b15:
    if (v7 == NULL) {
        return __regs(  v8,   xmm0);
    }
    v43 = VCALL(v7, 123)(v7,   &xmm0);
    if ((uint32_t)v43 != 0) {
        return __tailcall(sub_142f85410(a1, (uint32_t)v43));
    }
    v8 = sub_14134ca50(a1, 1);
    if ((uint8_t)v8 != 0 && (v7->f0x1b_8 & 0x10) != 0) {
        return __tailcall(sub_142f85410(a1, 3));
    }
    return __regs(  v8,   xmm0);
}
