#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d947f0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010e990.h"
#include "unsorted/14017df60.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"

int32_t sub_141d947f0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v16, v29, v42;
    uint64_t v3, v4, v5, v11, v12, v18, v19, v24, v25, v31, v32, v37, v38, v44, v45;
    struct s_141d947f0_32 *v6;
    struct s_141d947f0_34 *v7, *v9;
    uint16_t v8, v15, v22, v28, v35, v41, v48;
    struct class_14651c7e0 *v10;
    struct s_141d947f0_47 *v13;
    struct s_141d947f0_49 *v14;
    struct class_14651c7e0 *v17;
    struct s_141d947f0_35 *v20;
    struct s_141d947f0_37 *v21;
    struct class_14651c7e0 *v23;
    struct s_141d947f0_44 *v26;
    struct s_141d947f0_46 *v27;
    struct class_14651c7e0 *v30;
    struct s_141d947f0_38 *v33;
    struct s_141d947f0_40 *v34;
    struct class_14651c7e0 *v36;
    struct s_141d947f0_50 *v39;
    struct s_141d947f0_52 *v40;
    struct class_14651c7e0 *v43;
    struct s_141d947f0_41 *v46;
    struct s_141d947f0_43 *v47;
    struct class_14651c7e0 *v49;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 & 0xffffffffffff) == (a2 & 0xffffffffffff) || a3 == a4) {
        return v1;
    }
    v2 = a1 >> 48;
    v3 = (uint32_t)(uint16_t)a1 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a1 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v5 = 0;
            } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            } else if (v7->f0x10_8 != 6) {
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(a1 >> 32));
                if (v8 == 0xffff) {
                    v5 = 0;
                } else if (v8 >= v7->f0x9a_16) {
                    v5 = 0;
                } else {
                    v9 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v8 << 3));
                    if (v9 == NULL) {
                        v5 = 0;
                    } else {
                        VCALL(v9, 9)(v9, v2 != 0xffff ? v2 : 0,   &v5);
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)&g_14a9b33c0;
    if ((uint8_t)v10->vt->vf13(v10, v5, 0xb5739701)   != 0) {
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(a2 >> 16)) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)v11;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v14 == NULL) {
                    v12 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v14->f0x10_8 == 6) {
                        v15 = (uint16_t)sub_1403dc2f0(v13, a2 >> 32);
                        if (v15 == 0xffff) {
                            v12 = 0;
                            goto L_b70;
                        }
                        if (v15 >= v14->f0x9a_16) {
                            v12 = 0;
                            goto L_b70;
                        }
                        v14 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v14 == NULL) {
                            v12 = 0;
                            goto L_b70;
                        }
                    }
                    v16 = a2 >> 48;
                    VCALL(v14, 9)(v14, v16 != 0xffff ? v16 : 0,   &v12);
                }
            }
        }
    L_b70:
        v17 = *(ptr_u *)&g_14a9b33c0;
        if ((uint8_t)v17->vt->vf13(v17, v12, 0xb5739701)   != 0) {
            return v1;
        }
    }
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(a1 >> 16)) {
        v19 = 0;
    } else {
        v20 = *(ptr_u *)v18;
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = *(ptr_u *)(v20->f0x8_64 + 32);
            if (v21 == NULL) {
                v19 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v21->f0x10_8 == 6) {
                    v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v22 == 0xffff) {
                        v19 = 0;
                        goto L_b23;
                    }
                    if (v22 >= v21->f0x9a_16) {
                        v19 = 0;
                        goto L_b23;
                    }
                    v21 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3));
                    if (v21 == NULL) {
                        v19 = 0;
                        goto L_b23;
                    }
                }
                VCALL(v21, 9)(v21, v2 != 0xffff ? v2 : 0,   &v19);
            }
        }
    }
L_b23:
    v23 = *(ptr_u *)&g_14a9b33c0;
    if ((uint8_t)v23->vt->vf13(v23, v19, 0x158f9456)   != 0) {
        v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v24 + 8) != (uint16_t)(a2 >> 16)) {
            v25 = 0;
        } else {
            v26 = *(ptr_u *)v24;
            if (v26 == NULL) {
                v25 = 0;
            } else {
                v27 = *(ptr_u *)(v26->f0x8_64 + 32);
                if (v27 == NULL) {
                    v25 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v27->f0x10_8 == 6) {
                        v28 = (uint16_t)sub_1403dc2f0(v26, a2 >> 32);
                        if (v28 == 0xffff) {
                            v25 = 0;
                            goto L_b58;
                        }
                        if (v28 >= v27->f0x9a_16) {
                            v25 = 0;
                            goto L_b58;
                        }
                        v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)v28 << 3));
                        if (v27 == NULL) {
                            v25 = 0;
                            goto L_b58;
                        }
                    }
                    v29 = a2 >> 48;
                    VCALL(v27, 9)(v27, v29 != 0xffff ? v29 : 0,   &v25);
                }
            }
        }
    L_b58:
        v30 = *(ptr_u *)&g_14a9b33c0;
        if ((uint8_t)v30->vt->vf13(v30, v25, 0x158f9456)   != 0) {
            return v1;
        }
    }
    v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v31 + 8) != (uint16_t)(a1 >> 16)) {
        v32 = 0;
    } else {
        v33 = *(ptr_u *)v31;
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v34 = *(ptr_u *)(v33->f0x8_64 + 32);
            if (v34 == NULL) {
                v32 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v34->f0x10_8 == 6) {
                    v35 = (uint16_t)sub_1403dc2f0(v33, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v35 == 0xffff) {
                        v32 = 0;
                        goto L_b34;
                    }
                    if (v35 >= v34->f0x9a_16) {
                        v32 = 0;
                        goto L_b34;
                    }
                    v34 = *(ptr_u *)(v34->f0x70_64 + ((uint64_t)v35 << 3));
                    if (v34 == NULL) {
                        v32 = 0;
                        goto L_b34;
                    }
                }
                VCALL(v34, 9)(v34, v2 != 0xffff ? v2 : 0,   &v32);
            }
        }
    }
L_b34:
    v36 = *(ptr_u *)&g_14a9b33c0;
    if ((uint8_t)v36->vt->vf13(v36, v32, 0x5ef1d1a8)   != 0) {
        v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v37 + 8) != (uint16_t)(a2 >> 16)) {
            v38 = 0;
        } else {
            v39 = *(ptr_u *)v37;
            if (v39 == NULL) {
                v38 = 0;
            } else {
                v40 = *(ptr_u *)(v39->f0x8_64 + 32);
                if (v40 == NULL) {
                    v38 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v40->f0x10_8 == 6) {
                        v41 = (uint16_t)sub_1403dc2f0(v39, a2 >> 32);
                        if (v41 == 0xffff) {
                            v38 = 0;
                            goto L_b82;
                        }
                        if (v41 >= v40->f0x9a_16) {
                            v38 = 0;
                            goto L_b82;
                        }
                        v40 = *(ptr_u *)(v40->f0x70_64 + ((uint64_t)v41 << 3));
                        if (v40 == NULL) {
                            v38 = 0;
                            goto L_b82;
                        }
                    }
                    v42 = a2 >> 48;
                    VCALL(v40, 9)(v40, v42 != 0xffff ? v42 : 0,   &v38);
                }
            }
        }
    L_b82:
        v43 = *(ptr_u *)&g_14a9b33c0;
        if ((uint8_t)v43->vt->vf13(v43, v38, 0x5ef1d1a8)   != 0) {
            return v1;
        }
    }
    v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v44 + 8) != (uint16_t)(a1 >> 16)) {
        v45 = 0;
    } else {
        v46 = *(ptr_u *)v44;
        if (v46 == NULL) {
            v45 = 0;
        } else {
            v47 = *(ptr_u *)(v46->f0x8_64 + 32);
            if (v47 == NULL) {
                v45 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v47->f0x10_8 == 6) {
                    v48 = (uint16_t)sub_1403dc2f0(v46, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v48 == 0xffff) {
                        v45 = 0;
                        goto L_b45;
                    }
                    if (v48 >= v47->f0x9a_16) {
                        v45 = 0;
                        goto L_b45;
                    }
                    v47 = *(ptr_u *)(v47->f0x70_64 + ((uint64_t)v48 << 3));
                    if (v47 == NULL) {
                        v45 = 0;
                        goto L_b45;
                    }
                }
                VCALL(v47, 9)(v47, v2 != 0xffff ? v2 : 0,   &v45);
            }
        }
    }
L_b45:
    v49 = *(ptr_u *)&g_14a9b33c0;
    if ((uint8_t)v49->vt->vf13(v49, v45, 0x989c16d2)   != 0) {
        if ((uint8_t)sub_141d94ce0(a2) != 0) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_141d94ce0(uint64_t a1)
{
    uint64_t v1, v2;
    struct class_14651c7e0 *v3;
    struct s_141d94ce0_32 *v4;
    struct s_141d94ce0_34 *v5;
    uint16_t v6;
    uint32_t v7;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0x989c16d2);
    }
    v4 = *(ptr_u *)v1;
    if (v4 == NULL) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0x989c16d2);
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v5 == NULL) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0x989c16d2);
    }
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v6 = (uint16_t)sub_1403dc2f0(v4, a1 >> 32);
        if (v6 == 0xffff || v6 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = *(ptr_u *)&g_14a9b33c0;
            return v3->vt->vf13(v3, v2, 0x989c16d2);
        }
        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3));
        if (v5 == NULL) {
            v2 = 0;
            v3 = *(ptr_u *)&g_14a9b33c0;
            return v3->vt->vf13(v3, v2, 0x989c16d2);
        }
    }
    v7 = a1 >> 48;
    VCALL(v5, 9)(v5, v7 != 0xffff ? v7 : 0,   &v2);
    v3 = *(ptr_u *)&g_14a9b33c0;
    return v3->vt->vf13(v3, v2, 0x989c16d2);
}
