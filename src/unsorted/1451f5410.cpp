#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f5410.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140239ef0.h"
#include "unsorted/1404610f0.h"
#include "unsorted/1405e9f40.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/140fb0a10.h"
#include "unsorted/144ff4fe0.h"
#include "unsorted/145162950.h"
#include "unsorted/1455db8cc.h"

void sub_1451f5410(struct s_1451f5ac0_0 *a1)
{
    sub_1451f5440(((struct s_1404610f0_1 *)(((char *)((void *)a1)) + 1360)));
    sub_1451f5ac0(a1); return;
}

uint128_t sub_1451f5440(struct s_1451f5450_0 *a1)
{
    return sub_1451f5450(a1);
}

uint128_t sub_1451f5450(struct s_1451f5450_0 *a1)
{
    void *v1, *v2;

    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    v1 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0xfc_32 = 0x7070707;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0x1c_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    a1->f0xf0_32 = 0;
    a1->f0xf4_64 = 0xffffffffffffffff;
    a1->f0x6c_32 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x8c_8 = 255;
    return 0;
}

struct s_1451f54f0_0 *sub_1451f54f0(struct s_1451f54f0_0 *a1, struct s_1451f5590_1 *a2, uint32_t a3)
{
    sub_1451f5590(((struct s_1451f5590_0 *)(a1)), a2);
    sub_1451f5530(((struct s_1404610f0_1 *)(((char *)((void *)a1)) + 1360)));
    a1->f0x680_32 = a3;
    a1->f0x684_32 = 0;
    return a1;
}

struct s_1451f5530_0 *sub_1451f5530(struct s_1451f5530_0 *a1)
{
    sub_145163c40(a1);
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0xffffffff00000000;
    a1->f0x110_64 = 0;
    a1->f0x124_64 = 0x100000000;
    return a1;
}

float class_1466227b0::vf8()
{
    return as_f32(this->f0x5c_32);
}

struct s_1451f5590_0 *sub_1451f5590(struct s_1451f5590_0 *a1, struct s_1451f5590_1 *a2)
{
    uint32_t v1, v10, v11, v14, v17, v18, v32, v33, v36, v39, v40;
    void *v2, *v8, *v30, *v47;
    uint64_t v3, v5, v7, v9, v13, v25, v27, v29, v31, v35;
    uint16_t v4, v26, v48, v49;
    struct s_1451f5590_34 *v6, *v28;
    bool v12, v15, v20, v24, v34, v37, v42, v46;
    int64_t v16, v19, v21, v22, v23, v38, v41, v43, v44, v45;
    uint8_t local_48[24];

    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_64 = 16;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        if (v1 >= 17) {
            a1->f0x10_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 32, ((char *)((void *)a2)) + 32, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6));
        a1->f0x14_32 = v1;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 1324) = 0;
    v2 = ((char *)((void *)a1)) + 1312;
    *(uint128_t *)v2 = 0;
    *(uint128_t *)&a1->f0x540_64 = 0;
    if (a1->f0x0_64 == 0) {
        return a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1->f0x540_64 = (uint64_t)&g_14aad4568;
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            a1->f0x548_64 = v3;
            v4 = *(uint16_u *)v3;
            *(uint16_u *)v3 = v4 + 1;
            if (v4 == 0) {
                v5 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    v6 = ((struct s_1451f5590_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v6->f0x1440_8 = 1;
                    v7 = sub_1400063f0();
                    v6->f0x1438_64 = v7;
                    v8 = ((char *)((void *)v6)) + 5176;
                } else {
                    v8 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v7 = *(uint64_u *)v8;
                }
                if (v7 != v5) {
                    v9 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v7 = sub_1400063f0();
                        *(uint64_u *)v8 = v7;
                    }
                    if (v7 != v9) {
                        v10 = *(uint32_u *)&g_14aad4568;
                        for (;;) {
                        continue_b51:
                            if ((v10 & 0x1ff0000) == 0) {
                                v11 = *(uint32_u *)&g_14aad4568;
                                v12 = v10 == v11;
                                *(uint32_u *)&g_14aad4568 = v12 ? v10 + 1 : v11;
                                if (v12) break;
                                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                            } else {
                                v13 = v10;
                                v14 = *(uint32_u *)&g_14aad4568;
                                v15 = v10 == v14;
                                *(uint32_u *)&g_14aad4568 = v15 ? v10 + 256 : v14;
                                if (v10 != v14) {
                                    v10 = v15 ? v13 : (uint64_t)v14;
                                    continue;
                                }
                                v16 = *(uint64_u *)&g_14aad4570;
                                v17 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                                v18 = v17;
                                while (v18 != 0) {
                                    if (v16 < 4294967296) {
                                        pause();
                                        v16 = *(uint64_u *)&g_14aad4570;
                                    } else {
                                        v19 = *(uint64_u *)&g_14aad4570;
                                        v20 = v16 == v19;
                                        *(uint64_u *)&g_14aad4570 = v20 ? v16 + -4294967296 : v19;
                                        v21 = v20 ? v16 : v19;
                                        if (v16 == v21) {
                                            v10 = v13;
                                            goto continue_b51;
                                        }
                                        v16 = v21;
                                    }
                                    v18 = v18 - 1;
                                }
                                v22 = *(uint64_u *)&g_14aad4570;
                                do {
                                    *(uint64_u *)local_48 = v22;
                                    for (; v22 <= 4294967295; v22 = *(uint64_u *)local_48) {
                                        if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_48) != 0) {
                                            v10 = v13;
                                            goto continue_b51;
                                        }
                                    }
                                    v23 = *(uint64_u *)&g_14aad4570;
                                    v24 = v22 == v23;
                                    *(uint64_u *)&g_14aad4570 = v24 ? v22 + -4294967296 : v23;
                                    v22 = v24 ? v22 : v23;
                                } while (*(uint64_u *)local_48 != (uint64_t)v22);
                                v10 = v13;
                            }
                        }
                    }
                }
            }
        }
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2620;
    v26 = *(uint16_u *)v25;
    *(uint16_u *)v25 = v26 + 1;
    if (v26 == 0) {
        v27 = *(uint64_u *)&g_14a95df00;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
            v28 = ((struct s_1451f5590_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v28->f0x1440_8 = 1;
            v29 = sub_1400063f0();
            v28->f0x1438_64 = v29;
            v30 = ((char *)((void *)v28)) + 5176;
        } else {
            v30 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v29 = *(uint64_u *)v30;
        }
        if (v29 != v27) {
            v31 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v29 = sub_1400063f0();
                *(uint64_u *)v30 = v29;
            }
            if (v29 != v31) {
                v32 = *(uint32_u *)&g_14a95dee8;
                for (;;) {
                continue_b34:
                    if ((v32 & 0x1ff0000) == 0) {
                        v33 = *(uint32_u *)&g_14a95dee8;
                        v34 = v32 == v33;
                        *(uint32_u *)&g_14a95dee8 = v34 ? v32 + 1 : v33;
                        if (v34) break;
                        v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    } else {
                        v35 = v32;
                        v36 = *(uint32_u *)&g_14a95dee8;
                        v37 = v32 == v36;
                        *(uint32_u *)&g_14a95dee8 = v37 ? v32 + 256 : v36;
                        if (v32 != v36) {
                            v32 = v37 ? v35 : (uint64_t)v36;
                            continue;
                        }
                        v38 = *(uint64_u *)&g_14a95def0;
                        v39 = ((uint32_t)*(uint64_u *)&g_14a95def0 >> 7) & 0xffffff;
                        v40 = v39;
                        while (v40 != 0) {
                            if (v38 < 4294967296) {
                                pause();
                                v38 = *(uint64_u *)&g_14a95def0;
                            } else {
                                v41 = *(uint64_u *)&g_14a95def0;
                                v42 = v38 == v41;
                                *(uint64_u *)&g_14a95def0 = v42 ? v38 + -4294967296 : v41;
                                v43 = v42 ? v38 : v41;
                                if (v38 == v43) {
                                    v32 = v35;
                                    goto continue_b34;
                                }
                                v38 = v43;
                            }
                            v40 = v40 - 1;
                        }
                        v44 = *(uint64_u *)&g_14a95def0;
                        do {
                            *(uint64_u *)local_48 = v44;
                            for (; v44 <= 4294967295; v44 = *(uint64_u *)local_48) {
                                if ((uint8_t)sub_140006180(&g_14a95def0, 1, local_48) != 0) {
                                    v32 = v35;
                                    goto continue_b34;
                                }
                            }
                            v45 = *(uint64_u *)&g_14a95def0;
                            v46 = v44 == v45;
                            *(uint64_u *)&g_14a95def0 = v46 ? v44 + -4294967296 : v45;
                            v44 = v46 ? v44 : v45;
                        } while (*(uint64_u *)local_48 != (uint64_t)v44);
                        v32 = v35;
                    }
                }
            }
        }
    }
    sub_144ff4fe0(((void *)(a1->f0x0_64)), ((struct s_140cac2c0_32 *)(local_48)));
    v47 = *(ptr_u *)&local_48[16];
    v48 = *(uint16_u *)v47;
    v49 = *(uint16_u *)*(uint64_u *)&local_48[8];
    *(uint128_t *)v2 = *(uint128_t *)local_48;
    a1->f0x530_64 = (uint64_t)v47;
    a1->f0x538_16 = v49;
    a1->f0x53a_16 = v48;
    return a1;
}

void sub_1451f5ac0(struct s_1451f5ac0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v18, v27, v29, v30, v32, v42;
    uint16_t v2, v25;
    struct s_1451f5ac0_33 *v4, *v7, *v28, *v31;
    uint32_t v9, v10, v11, v13, v14, v19, v33, v34, v35, v37, v38, v43;
    bool v12, v17, v20, v23, v36, v41, v44, v45, v48;
    int64_t v15, v16, v21, v22, v39, v40, v46, v47;
    void *v24;
    struct s_1451f5ac0_36 *v26;
    uint64_t local_48;

    if (a1->f0x0_64 != 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2620;
        v2 = *(uint16_u *)v1;
        *(uint16_u *)v1 = v2 - 1;
        if (v2 == 1) {
            v3 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v4 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v4->f0x1440_8 = 1;
                v5 = sub_1400063f0();
                v4->f0x1438_64 = v5;
            } else {
                v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v5 != v3) {
                v6 = *(uint64_u *)&g_14a95df00;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v7 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v7->f0x1440_8 = 1;
                    v8 = sub_1400063f0();
                    v7->f0x1438_64 = v8;
                } else {
                    v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v8 != v6) {
                    v9 = *(uint32_u *)&g_14a95dee8 - 1;
                    *(uint32_u *)&g_14a95dee8 = v9;
                    if ((uint8_t)v9 == 0) {
                        if ((v9 & 0xff0000) == 0) {
                            if ((v9 & 0xff00) != 0) {
                                v10 = *(uint32_u *)&g_14a95dee8;
                                for (;;) {
                                    v11 = *(uint32_u *)&g_14a95dee8;
                                    v12 = v10 == v11;
                                    *(uint32_u *)&g_14a95dee8 = v12 ? v10 & 0xffff00ff : v11;
                                    v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                                    if (v10 != v11) {
                                        v10 = v13;
                                    } else {
                                        break;
                                    }
                                }
                                v14 = (v13 >> 8) & 0xff;
                                if (v14 != 0) {
                                    v15 = *(uint64_u *)&g_14a95def0;
                                    local_48 = v15;
                                    for (;;) {
                                        if (v15 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95def0, v14, &local_48) != 0) break;
                                            v15 = local_48;
                                        } else {
                                            v16 = *(uint64_u *)&g_14a95def0;
                                            v17 = v15 == v16;
                                            *(uint64_u *)&g_14a95def0 = v17 ? v15 + ((uint64_t)v14 << 32) : (uint64_t)v16;
                                            v15 = v17 ? v15 : v16;
                                            if (local_48 == (uint64_t)v15) break;
                                            local_48 = v15;
                                        }
                                    }
                                }
                            }
                        } else {
                            v18 = v9;
                            do {
                                if (((uint32_t)v18 & 0xff0000) == 0) break;
                                v19 = *(uint32_u *)&g_14a95dee8;
                                v20 = (uint32_t)v18 == v19;
                                *(uint32_u *)&g_14a95dee8 = v20 ? (uint32_t)(v18 - 0x10000) : v19;
                                if ((uint32_t)v18 != v19) {
                                    v18 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
                                } else {
                                    v21 = *(uint64_u *)&g_14a95def8;
                                    for (;;) {
                                        local_48 = v21;
                                        for (;;) {
                                            if (v21 > -1) {
                                                v22 = *(uint64_u *)&g_14a95def8;
                                                v23 = v21 == v22;
                                                *(uint64_u *)&g_14a95def8 = v23 ? v21 + 4294967296 : v22;
                                                v21 = v23 ? v21 : v22;
                                                if (local_48 == (uint64_t)v21) goto break_b68;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95def8, 1, &local_48) != 0) goto break_b68;
                                            v21 = local_48;
                                        }
                                    }
                                }
                            break_b68:;
                            } while (!v20);
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
                v24 = (void *)a1->f0x548_64;
                v25 = *(uint16_u *)v24;
                *(uint16_u *)v24 = v25 - 1;
                if (v25 == 1) {
                    v26 = (struct s_1451f5ac0_36 *)a1->f0x540_64;
                    v27 = v26->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v28 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v28->f0x1440_8 = 1;
                        v29 = sub_1400063f0();
                        v28->f0x1438_64 = v29;
                    } else {
                        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v29 != v27) {
                        v30 = v26->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v31 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v31->f0x1440_8 = 1;
                            v32 = sub_1400063f0();
                            v31->f0x1438_64 = v32;
                        } else {
                            v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v32 != v30) {
                            v33 = v26->f0x0_32 - 1;
                            v26->f0x0_32 = v33;
                            if ((uint8_t)v33 == 0) {
                                if ((v33 & 0xff0000) == 0) {
                                    if ((v33 & 0xff00) != 0) {
                                        v34 = v26->f0x0_32;
                                        for (;;) {
                                            v35 = v26->f0x0_32;
                                            v36 = v34 == v35;
                                            v26->f0x0_32 = v36 ? v34 & 0xffff00ff : v35;
                                            v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                                            if (v34 != v35) {
                                                v34 = v37;
                                            } else {
                                                break;
                                            }
                                        }
                                        v38 = (v37 >> 8) & 0xff;
                                        if (v38 != 0) {
                                            v39 = v26->f0x8_64;
                                            local_48 = v39;
                                            for (;;) {
                                                if (v39 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v26)) + 8, v38, &local_48) != 0) break;
                                                    v39 = local_48;
                                                } else {
                                                    v40 = v26->f0x8_64;
                                                    v41 = v39 == v40;
                                                    v26->f0x8_64 = v41 ? v39 + ((uint64_t)v38 << 32) : (uint64_t)v40;
                                                    v39 = v41 ? v39 : v40;
                                                    if (local_48 == (uint64_t)v39) break;
                                                    local_48 = v39;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v42 = v33;
                                    for (;;) {
                                        if (((uint32_t)v42 & 0xff0000) == 0) break;
                                        v43 = v26->f0x0_32;
                                        v44 = (uint32_t)v42 == v43;
                                        v26->f0x0_32 = v44 ? (uint32_t)(v42 - 0x10000) : v43;
                                        v45 = (uint32_t)v42 != v43;
                                        if (v45) {
                                            v42 = v44 ? (uint64_t)(uint32_t)v42 : (uint64_t)v43;
                                        } else {
                                            v46 = v26->f0x10_64;
                                            for (;;) {
                                                local_48 = v46;
                                                for (;;) {
                                                    if (v46 > -1) {
                                                        v47 = v26->f0x10_64;
                                                        v48 = v46 == v47;
                                                        v26->f0x10_64 = v48 ? v46 + 4294967296 : v47;
                                                        v46 = v48 ? v46 : v47;
                                                        if (local_48 == (uint64_t)v46) goto break_b36;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v26)) + 16, 1, &local_48) != 0) goto break_b36;
                                                    v46 = local_48;
                                                }
                                            }
                                        }
                                    break_b36:
                                        if (!v45) break;
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint128_t *)&a1->f0x540_64 = 0;
            }
        }
    }
    if (a1->f0x540_64 != 0) {
        sub_1405e9f40(((struct s_1405e9f40_0 *)(((char *)((void *)a1)) + 1344)));
    }
    a1->f0x10_64 = 16;
    return;
}
