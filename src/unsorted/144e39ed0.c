#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e39ed0.h"
#include "unsorted/140009e40.h"
#include "unsorted/140035d70.h"
#include "unsorted/140035f60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003a9d0.h"
#include "unsorted/14038fcb0.h"
#include "unsorted/1403de930.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144e3ab00.h"
#include "unsorted/144e3ab20.h"
#include "unsorted/144e7f410.h"

void sub_144e39ed0(struct s_144e39ed0_0 *a1, struct s_144e39ed0_1 *a2)
{
    struct s_144e3a900_1 *v1;
    uint32_t v2, v4, v8, v53;
    uint16_t v3;
    uint64_t v5, v7, v10, v14, v15, v17, v19, v23, v24, v26, v28, v32, v33, v35, v37, v41, v42, v44, v46,
        v50, v51, v55, v56, v57, v61, v62;
    struct s_144e39ed0_32 *v6;
    struct s_144e39ed0_34 *v9, *v18, *v27, *v36, *v45, *v54;
    struct s_144e39ed0_35 *v11, *v20, *v29, *v38, *v47, *v58;
    uint8_t v12, v13, v21, v22, v30, v31, v39, v40, v48, v49, v59, v60;
    struct s_144e39ed0_36 *v16, *v25, *v34, *v43, *v52, *v63;

    v1 = (struct s_144e3a900_1 *)a1->f0x150_64;
    v2 = a1->f0x180_32;
    v3 = a1->f0x18e_16;
    if (v3 == 0) {
        sub_144e3a900(a2, v1, v2); return;
    }
    v4 = (uint32_t)sub_14003a9d0(v2);
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a1->f0x158_64 + v5);
        v7 = v6->f0x28_64;
        v8 = *(uint32_u *)(v6->f0x0_64 + 8) * (v4 << 2);
        if (v7 != 0) {
            v9 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v10 = a2->f0x28_64;
            if (v9 == NULL) {
                ((fn_t)v10)(v7, v8, 5, 1, 0);
            } else if (v10 != (uint64_t)sub_144e89130) {
                if (v10 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v10)(v9, v7, v8, 5, 1, 0);
                } else if (v8 != 0) {
                    v11 = (struct s_144e39ed0_35 *)v9->f0x8_64;
                    v12 = v11->f0x49_8;
                    if (v12 == 2) {
                        v13 = 2;
                    } else {
                        v13 = 0;
                    }
                    if (v12 == 3) {
                        v13 = 4;
                    }
                    if ((v13 & 3) != 0) {
                        v14 = v12;
                    } else {
                        if (v13 <= 3) {
                            v15 = 256;
                            goto L_b28;
                        }
                        v14 = 256;
                    }
                    if ((v13 & 1) != 0) {
                        v15 = (v14 & 0xffffffffffff0000) | 320;
                    } else {
                        v15 = (v13 & 2) == 0 ? ((uint32_t)(v13 < 4) << 7) + 128 : 64;
                    }
                L_b28:
                    v16 = (struct s_144e39ed0_36 *)v9->f0x0_64;
                    v16->f0x121a4_8 = 1;
                    sub_144e3a600(v16, (v15 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v15 | 1);
                }
            }
        }
        v17 = v6->f0x30_64;
        if (v17 != 0) {
            v18 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v19 = a2->f0x28_64;
            if (v18 == NULL) {
                ((fn_t)v19)(v17, v8, 5, 1, 0);
            } else if (v19 != (uint64_t)sub_144e89130) {
                if (v19 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v19)(v18, v17, v8, 5, 1, 0);
                } else if (v8 != 0) {
                    v20 = (struct s_144e39ed0_35 *)v18->f0x8_64;
                    v21 = v20->f0x49_8;
                    if (v21 == 2) {
                        v22 = 2;
                    } else {
                        v22 = 0;
                    }
                    if (v21 == 3) {
                        v22 = 4;
                    }
                    if ((v22 & 3) != 0) {
                        v23 = v21;
                    } else {
                        if (v22 <= 3) {
                            v24 = 256;
                            goto L_b38;
                        }
                        v23 = 256;
                    }
                    if ((v22 & 1) != 0) {
                        v24 = (v23 & 0xffffffffffff0000) | 320;
                    } else {
                        v24 = (v22 & 2) == 0 ? ((uint32_t)(v22 < 4) << 7) + 128 : 64;
                    }
                L_b38:
                    v25 = (struct s_144e39ed0_36 *)v18->f0x0_64;
                    v25->f0x121a4_8 = 1;
                    sub_144e3a600(v25, (v24 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v24 | 1);
                }
            }
        }
        v26 = v6->f0x38_64;
        if (v26 != 0) {
            v27 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v28 = a2->f0x28_64;
            if (v27 == NULL) {
                ((fn_t)v28)(v26, v8, 5, 1, 0);
            } else if (v28 != (uint64_t)sub_144e89130) {
                if (v28 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v28)(v27, v26, v8, 5, 1, 0);
                } else if (v8 != 0) {
                    v29 = (struct s_144e39ed0_35 *)v27->f0x8_64;
                    v30 = v29->f0x49_8;
                    if (v30 == 2) {
                        v31 = 2;
                    } else {
                        v31 = 0;
                    }
                    if (v30 == 3) {
                        v31 = 4;
                    }
                    if ((v31 & 3) != 0) {
                        v32 = v30;
                    } else {
                        if (v31 <= 3) {
                            v33 = 256;
                            goto L_b48;
                        }
                        v32 = 256;
                    }
                    if ((v31 & 1) != 0) {
                        v33 = (v32 & 0xffffffffffff0000) | 320;
                    } else {
                        v33 = (v31 & 2) == 0 ? ((uint32_t)(v31 < 4) << 7) + 128 : 64;
                    }
                L_b48:
                    v34 = (struct s_144e39ed0_36 *)v27->f0x0_64;
                    v34->f0x121a4_8 = 1;
                    sub_144e3a600(v34, (v33 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v33 | 1);
                }
            }
        }
        v35 = v6->f0x40_64;
        if (v35 != 0) {
            v36 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v37 = a2->f0x28_64;
            if (v36 == NULL) {
                ((fn_t)v37)(v35, v8, 5, 1, 0);
            } else if (v37 != (uint64_t)sub_144e89130) {
                if (v37 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v37)(v36, v35, v8, 5, 1, 0);
                } else if (v8 != 0) {
                    v38 = (struct s_144e39ed0_35 *)v36->f0x8_64;
                    v39 = v38->f0x49_8;
                    if (v39 == 2) {
                        v40 = 2;
                    } else {
                        v40 = 0;
                    }
                    if (v39 == 3) {
                        v40 = 4;
                    }
                    if ((v40 & 3) != 0) {
                        v41 = v39;
                    } else {
                        if (v40 <= 3) {
                            v42 = 256;
                            goto L_b58;
                        }
                        v41 = 256;
                    }
                    if ((v40 & 1) != 0) {
                        v42 = (v41 & 0xffffffffffff0000) | 320;
                    } else {
                        v42 = (v40 & 2) == 0 ? ((uint32_t)(v40 < 4) << 7) + 128 : 64;
                    }
                L_b58:
                    v43 = (struct s_144e39ed0_36 *)v36->f0x0_64;
                    v43->f0x121a4_8 = 1;
                    sub_144e3a600(v43, (v42 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v42 | 1);
                }
            }
        }
        v44 = v6->f0x48_64;
        if (v44 != 0) {
            v45 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v46 = a2->f0x28_64;
            if (v45 == NULL) {
                ((fn_t)v46)(v44, v8, 5, 1, 0);
            } else {
                if (v46 == (uint64_t)sub_144e89130) goto continue_b2;
                if (v46 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v46)(v45, v44, v8, 5, 1, 0);
                } else if (v8 != 0) {
                    v47 = (struct s_144e39ed0_35 *)v45->f0x8_64;
                    v48 = v47->f0x49_8;
                    if (v48 == 2) {
                        v49 = 2;
                    } else {
                        v49 = 0;
                    }
                    if (v48 == 3) {
                        v49 = 4;
                    }
                    if ((v49 & 3) != 0) {
                        v50 = v48;
                    } else {
                        if (v49 <= 3) {
                            v51 = 256;
                            goto L_b68;
                        }
                        v50 = 256;
                    }
                    if ((v49 & 1) != 0) {
                        v51 = (v50 & 0xffffffffffff0000) | 320;
                    } else {
                        v51 = (v49 & 2) == 0 ? ((uint32_t)(v49 < 4) << 7) + 128 : 64;
                    }
                L_b68:
                    v52 = (struct s_144e39ed0_36 *)v45->f0x0_64;
                    v52->f0x121a4_8 = 1;
                    sub_144e3a600(v52, (v51 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v51 | 1);
                }
            }
        }
        v53 = v6->f0x50_32;
        v54 = (struct s_144e39ed0_34 *)a2->f0x20_64;
        v55 = a2->f0x28_64;
        v56 = v6->f0x58_64;
        v57 = v4 * 20 * (uint64_t)v53;
        if (v54 == NULL) {
            ((fn_t)v55)(v56, v57, 5, 6, 0);
        } else {
            if (v55 == (uint64_t)sub_144e89130) goto continue_b2;
            if (v55 != (uint64_t)sub_144e3ab20) {
                ((fn_t)v55)(v54, v56, v57, 5, 6, 0);
            } else {
                if (v56 == 0 || v53 == 0) goto continue_b2;
                v58 = (struct s_144e39ed0_35 *)v54->f0x8_64;
                v59 = v58->f0x49_8;
                if (v59 == 2) {
                    v60 = 2;
                } else {
                    v60 = 0;
                }
                if (v59 == 3) {
                    v60 = 4;
                }
                if ((v60 & 3) != 0) {
                    v61 = v59;
                } else {
                    if (v60 <= 3) {
                        v62 = 256;
                        goto L_b18;
                    }
                    v61 = 256;
                }
                if ((v60 & 1) != 0) {
                    v62 = (v61 & 0xffffffffffff0000) | 320;
                } else {
                    v62 = (v60 & 2) == 0 ? ((uint32_t)(v60 < 4) << 7) + 128 : 64;
                }
            L_b18:
                v63 = (struct s_144e39ed0_36 *)v54->f0x0_64;
                v63->f0x121a4_8 = 1;
                sub_144e3a600(v63, (v62 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v62 | 6);
            }
        }
    continue_b2:
        v5 = v5 + 16;
    } while ((uint32_t)v3 << 4 != v5);
    sub_144e3a900(a2, v1, v2); return;
}

uint64_t sub_144e3a600(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144e3a610(a1 + 0x12300, a2, a3);
}

uint64_t sub_144e3a610(struct s_144e3a610_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8;
    uint16_t v3, v4;
    uint8_t v5;
    uint64_t v9;
    void *v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = a2 & 0x3f;
    v2 = a3 & 0x3f;
    if ((uint16_t)v1 > 13) {
        v3 = v1;
    } else {
        if (!(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)) {
            if ((uint16_t)v2 > 13) {
                v3 = v1;
                v4 = v2;
                goto L_b8;
            }
            v3 = v1;
            goto L_b6;
        }
        if ((uint16_t)(v1 - 3) < 2) {
            v3 = 2;
        } else {
            v3 = (uint32_t)((uint16_t)v1 == 12) ^ 9;
        }
    }
    if ((uint16_t)v2 > 13) {
        v4 = v2;
        goto L_b8;
    }
L_b6:
    if (((uint32_t)0x3018 >> (a3 & 0x1f)) & 1) {
        if ((uint16_t)(v2 - 3) < 2) {
            v4 = 2;
        } else {
            v4 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
        }
    } else {
        v4 = v2;
    }
L_b8:
    local_60 = (uint64_t)&g_1475df0e8;
    v5 = *(uint8_t *)((void *)a1 - 107);
    v6 = (uint32_t)sub_144e3a780(v3, v5, 0);
    local_64 = v6;
    v7 = (uint32_t)sub_144e3a780(v4, v5, 0);
    local_68 = v7;
    v8 = (uint32_t)sub_144e3a820(v3, 0);
    local_6c = v8;
    v9 = sub_144e3a820(v4, 0);
    local_70 = v9;
    v10 = (void *)a1->f0x1b1b0_64;
    if (v10 == NULL) {
        *(ptr_u *)local_58 = &local_64;
        *(ptr_u *)&local_58[8] = &local_68;
        *(ptr_u *)&local_58[16] = &local_6c;
        *(ptr_u *)&local_58[24] = &local_70;
        *(ptr_u *)&local_58[32] = &local_60;
        *(ptr_u *)&local_58[40] = a1;
        v9 = sub_144e3a8e0(a1, local_58);
    } else {
        *(uint128_u *)v10 = insert128(insert128(insert128((uint128_t)v6, v7, 32, 32), v8, 64, 32), (uint32_t)v9, 96, 32) | *(uint128_u *)v10;
    }
    return v9;
}

uint64_t sub_144e3a780(uint16_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 32) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0: case 4: case 6: case 10:
        return 4096;
    case 1:
        return ((uint64_t)(a2 != 0) << 3) + 128;
    case 2: case 3: case 11: case 12: case 30:
        break;
    case 5:
        return 2048;
    case 7:
        return 4;
    case 8:
        return 8;
    case 9:
        return 4100;
    case 13: case 28:
        return 64;
    case 14: case 15: case 16: case 17: case 29:
        return 32;
    case 18:
        return 4128;
    case 19:
        return a3 == 0 ? (uint32_t)4096 : 32;
    case 20:
        return a3 == 0 ? (uint32_t)32 : 4096;
    case 21: case 27:
        return 0;
    case 22:
        return 16;
    case 23: case 24: case 25: case 26:
        return 512;
    case 31: case 32:
        return 1024;
    default:
        __unreachable();
    }
    return 1;
}

uint64_t sub_144e3a820(uint16_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 32) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        return 128;
    case 2: case 3: case 11: case 12: case 30:
        return 0;
    case 4:
        return 16;
    case 5:
        return 512;
    case 6:
        return 2;
    case 7:
        return 4;
    case 8:
        return 1;
    case 9:
        return 132;
    case 10:
        return 129;
    case 13: case 28:
        return 8;
    case 14: case 29:
        return 32;
    case 15:
        return 64;
    case 16:
        v2 = a2 == 0;
        break;
    case 17:
        v2 = a2 != 0;
        break;
    case 18:
        return 192;
    case 19:
        return a2 == 0 ? (uint32_t)192 : 32;
    case 20:
        return a2 == 0 ? (uint32_t)32 : 192;
    case 21: case 27:
        return 0x80000000;
    case 22:
        return 0x10000;
    case 23: case 25:
        return 2048;
    case 24: case 26:
        return 1024;
    case 31:
        return 8192;
    case 32:
        return 4096;
    default:
        __unreachable();
    }
    return (v2 << 5) + 32;
}

int32_t sub_144e3a8e0(struct s_140035d70_0 *a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140035d70(a1, &local_8);
}

void sub_144e3a900(struct s_144e3a900_0 *a1, struct s_144e3a900_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_20[12];

    *(ptr_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = a3;
    sub_144e3ab00(a1, local_20, sub_1435b73e0);
    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(g_14876fd10 + ((uint64_t)a2->f0x4_32 << 3));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v1, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_20, 1, 0);
    }
    v4 = a2->f0x38_64;
    if (v4 != 0) {
        v5 = a2->f0x30_32;
        v6 = a1->f0x20_64;
        v7 = a1->f0x28_64;
        if (v6 == 0) {
            ((fn_t)v7)(v4, v5, 5, 6, 0);
        } else {
            ((fn_t)v7)(v6, v4, v5, 5, 6, 0);
        }
    }
    if (a2->f0x50_64 == 0) {
        sub_140035f60(a1->f0x0_64, a1->f0x8_64, *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3)));
        return;
    }
    v8 = a2->f0x48_64;
    v9 = a1->f0x20_64;
    v10 = a1->f0x28_64;
    v11 = (uint64_t)a2->f0x40_32 << 4;
    if (v9 == 0) {
        ((fn_t)v10)(v8, v11, 5, 5, 0);
    } else {
        ((fn_t)v10)(v9, v8, v11, 5, 5, 0);
    }
    v12 = a2->f0x60_32;
    v13 = a2->f0x50_64;
    v14 = a1->f0x20_64;
    v15 = a1->f0x28_64;
    if (v14 == 0) {
        ((fn_t)v15)(v13, v12, 5, 1, 0);
    } else {
        ((fn_t)v15)(v14, v13, v12, 5, 1, 0);
    }
    v16 = a2->f0x58_64;
    v17 = a1->f0x20_64;
    v18 = a1->f0x28_64;
    if (v17 == 0) {
        ((fn_t)v18)(v16, 32, 6, 6, 0);
    } else {
        ((fn_t)v18)(v17, v16, 32, 6, 6, 0);
    }
    sub_140035f60(a1->f0x0_64, a1->f0x8_64, *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3)));
    return;
}
