#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145268650.h"
#include "unsorted/140001000.h"
#include "unsorted/140004870.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013b010.h"
#include "unsorted/140140130.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402156a0.h"
#include "unsorted/14027f120.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1403dde80.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1406f7060.h"
#include "unsorted/14077bb40.h"
#include "unsorted/1407a11e0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1414386e0.h"
#include "unsorted/141ff4890.h"
#include "unsorted/142bcc0b0.h"
#include "unsorted/142bcc100.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145ed27f0.h"

int8_t class_1463c2af0::vf19(uint128_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4;
    struct s_145268650_33 *v3;
    struct s_14077c0d0_0 *v5;
    uint8_t v6;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_145268650_33 *)sub_144e371c0(v2);
    if (v3 != NULL && (v3->f0x63_8 & 2) != 0) {
        sub_144ecf9b0();
        return 1;
    }
    if (this->f0x434_8 == 1 && this->f0x438_8 == 1) {
        if (this->f0x42d_8 != 1) {
            v4 = v2;
        } else {
            v5 = (struct s_14077c0d0_0 *)sub_144d9f7c0(v2);
            if (v5 == NULL) {
                v4 = v2;
            } else {
                sub_14077c0d0(v5, 0);
                v6 = (uint8_t)sub_14042ebe0(((struct s_14042ebe0_0 *)(this->f0x290_64))) ^ 1;
                sub_14042ec10(((struct s_14042ec10_0 *)(((char *)((void *)v5)) + 376)), ((struct s_1400016d0_33 *)(this->f0x10_64)), a2, 0, v6);
                v4 = *(uint32_u *)v1;
            }
        }
        v7 = sub_144e6ea40(v4);
        if (v7 != 0) {
            sub_145268740(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), ((struct s_1402018a0_1 *)(((char *)((void *)this)) + 560)));
        }
    }
    sub_145268890(this, a2);
    sub_144ecf9b0();
    return 1;
}

void sub_145268740(struct s_14027f120_0 *a1, struct s_145268740_1 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (a2->f0x50_64 != 0) {
        local_c = 0;
        if ((uint8_t)sub_14027f120(a1, 0xd5d68f59, &local_c) != 0) {
            v1 = local_c;
            if ((int32_t)(v1 & 0x7fffffff) <= 2139095039) {
                sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0xd5d68f59, v1); return;
            }
        }
    }
    return;
}

int8_t sub_1452687a0(struct s_1452687a0_0 *a1)
{
    uint64_t v1;
    float v2;
    uint8_t v3;

    if (a1->f0x14_32 > 1) {
        return 0;
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x50_f32;
    v3 = 1;
    if ((!(v2 > 0.0f) || !(1.0f > v2)) && a1->f0x44_32 != *(uint32_u *)&g_14abbef44) {
        v3 = a1->f0x40_8;
    }
    return v3;
}

int8_t sub_145268800(struct s_145268800_0 *a1)
{
    struct s_145268800_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145268800_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0xe6a_8 & 1;
        }
    }
    return 0;
}

uint128_t sub_145268830(uint128_t a1, uint128_t a2, uint32_t a3, uint128_t a4)
{
    uint128_t v1;

    if (sub_144d9f7c0(a3) == 0) {
        v1 = 0;
    } else {
        v1 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a4))), 0, 32));
    }
    return v1;
}

void sub_145268890(struct class_1463c2af0 *a1, float a2)
{
    struct s_145268890_32 *v1;
    uint64_t v2, v4, v7, v9, v14, v16, v19, v20, v23, v26, v28;
    struct class_1463d5a10 *v3, *v18, *v25, *v27;
    uint8_t v5, v13, v21;
    bool v6, v10;
    void *v8, *v30;
    struct s_140140130_0 *v11;
    struct s_145268890_33 *v12, *v29;
    struct s_145268890_34 *v15;
    uint32_t v17, v24;
    struct s_145268890_35 *v22;
    uint32_t local_5c;

    if (a1->f0x42c_8 != 1) {
        return;
    }
    v1 = (struct s_145268890_32 *)a1->f0x10_64;
    v2 = ((struct class_1463c2af0 *)(a1))->sub_145268d10();
    v3 = (struct class_1463d5a10 *)a1->f0x2a8_64;
    if (v3 != NULL) {
        v4 = sub_14501cbf0(v1->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)v2 != 0) {
                v3->vt->vf12(v3, a1,   &v4);
                v3 = (struct class_1463d5a10 *)a1->f0x2a8_64;
            }
            v5 = v3->f0x8_8;
            v6 = a1->f0x43a_8 == 1;
            v7 = (v4 & 0xffffffffffffff00) | (uint8_t)v6;
            if (!(((v5 & 2) == 0) ^ v6)) {
                v3->f0x8_8 = (v5 & 0xfd) | (uint8_t)(v7 << 1);
                v3->vt->vf14(v3, (uint32_t)v7);
            }
            v8 = (void *)(uint64_t)v3->vt;
            ((fn_t)*(uint64_u *)(((char *)(v8)) + ((uint64_t)v6 << 3) + 120))(v3, ((char *)((void *)a1)) + 560, v8);
            v3->f0x8_8 = v3->f0x8_8 | 1;
        }
    }
    v9 = sub_144e6ea40(v1->f0x9c_32);
    v10 = v9 == 0;
    if (v10) {
        v11 = NULL;
    } else {
        v11 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v9)));
        v12 = (struct s_145268890_33 *)a1->f0x290_64;
        if (v12 != NULL) {
            v13 = v12->f0x153_8;
            if (v13 != 0) {
                v14 = 0;
                v15 = (struct s_145268890_34 *)v12->f0xf0_64;
                do {
                    v16 = v14 << 2;
                    local_5c = *(uint32_u *)(a1->f0x3f8_64 + v16);
                    if (((v15->f0x38_8 & 1) != 0 && a1->f0x436_8 != 0) || v15->f0x0_32 == 0) goto continue_b21;
                    if ((uint8_t)sub_14042fac0(((struct s_140384900_35 *)(v1)), v11, &local_5c, ((struct s_14042fac0_3 *)(v15)), a2) == 0) goto continue_b21;
                    v17 = local_5c;
                    *(uint32_u *)(a1->f0x3f8_64 + v16) = v17;
                    if ((v15->f0x38_8 & 2) != 0) {
                        sub_14143a190(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 560)), v15, v17);
                        v18 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                        if (v18 == NULL) goto continue_b21;
                        v19 = 56;
                    } else {
                        sub_14042fa70(((struct s_1400199d0_0 *)(a1->f0x280_64)), v15->f0x0_32, v17);
                        v18 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                        if (v18 == NULL) goto continue_b21;
                        v19 = 16;
                    }
                    v20 = (uint64_t)v18->vt;
                    ((fn_t)*(uint64_u *)(v20 + v19))(v18, v15, v20);
                continue_b21:
                    v14 = v14 + 1;
                    v15 = ((struct s_145268890_34 *)(((char *)((void *)v15)) + 60));
                } while (v13 != v14);
                v12 = (struct s_145268890_33 *)a1->f0x290_64;
            }
            v21 = v12->f0x154_8;
            if (v21 != 0) {
                v22 = (struct s_145268890_35 *)v12->f0xf8_64;
                v23 = (uint32_t)v21 << 4;
                for (;;) {
                    if ((v22->f0xc_8 & 1) == 0 || a1->f0x436_8 == 0) {
                        if (v22->f0x0_32 != 0) {
                            local_5c = 0;
                            if ((uint8_t)sub_140430290(v11, &local_5c, v22->f0x4_32, v22->f0x8_32) != 0) {
                                v24 = local_5c;
                                if ((v22->f0xc_8 & 2) != 0) {
                                    sub_14042f450(((struct class_146657060 *)(((char *)((void *)a1)) + 560)), v22, v24);
                                    v25 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                                    if (v25 != NULL) {
                                        v26 = 80;
                                        ((fn_t)*(uint64_u *)((uint64_t)v25->vt + v26))(v25, v22, v24);
                                    }
                                } else {
                                    sub_140210950(((struct s_1400199d0_0 *)(a1->f0x280_64)), v22->f0x0_32, v24);
                                    v27 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                                    if (v27 != NULL) {
                                        v28 = 48;
                                        ((fn_t)*(uint64_u *)((uint64_t)v27->vt + v28))(v27, v22, v24);
                                    }
                                }
                            }
                        }
                    }
                    if (v23 == 16) break;
                    v22 = ((struct s_14042fac0_3 *)(((char *)((void *)v22)) + 16));
                    v23 = v23 - 16;
                }
            }
        }
    }
    if (a1->f0x436_8 != 1) {
        a1->f0x436_8 = 1;
    } else {
        a1->f0x437_8 = 1;
    }
    if (a1->f0x43e_8 == 1) {
        sub_14042f4e0(a1->f0x2b4_32, ((void *)(a1->f0x2b8_64)));
    }
    v29 = (struct s_145268890_33 *)a1->f0x290_64;
    if (v29 == NULL) {
        sub_145268ce0(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), ((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 560))); return;
    }
    if (!v10 && v29->f0x181_8 == 2) {
        if ((uint8_t)sub_14027f120(v11, 0x30033d0c, &local_5c) != 0) {
            sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0xad2b14ce, local_5c, 0);
        }
        v29 = (struct s_145268890_33 *)a1->f0x290_64;
        if (v29 == NULL) {
            sub_145268ce0(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), ((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 560))); return;
        }
    }
    if (v29->f0x17c_8 != 0 || v29->f0x181_8 != 0) {
        v30 = ((char *)((void *)a1)) + 1264;
        if ((uint8_t)sub_14042f520(v30, 0xad2b14ce, &local_5c) != 0) {
            sub_1407a1f20(((struct s_1403de2c0_0 *)(v30)), 0x7e68c088, local_5c, 0);
        }
    }
    sub_145268ce0(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), ((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 560))); return;
}

void sub_145268ce0(struct s_145268ce0_0 *a1, struct s_145268e20_1 *a2)
{
    sub_145268e20(((struct s_145268e20_0 *)(a1)), a2, a1->f0x138_32);
    a1->f0x138_32 = 0;
    return;
}

int32_t class_1463c2af0::sub_145268d10()
{
    uint64_t rdi;
    uint64_t v1;
    uint8_t v2, v5;
    void *v3, *v6;
    struct s_145268d10_33 *v4;
    uint32_t v7;

    v1 = (uint64_t)this->vt->vf177;
    if (v1 != (uint64_t)sub_140004870) {
        if (v1 == (uint64_t)class_1463c4cc0__vf177) {
            if (this->f0x439_8 == 0) {
                return 0;
            }
        } else {
            v1 = ((fn_t)v1)(this);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
    }
    v2 = this->f0x439_8;
    if (v2 == 0) {
        if (*(uint8_t *)&g_148011520 != 1) {
            v3 = ((char *)((void *)this)) + 1082;
        } else {
            v4 = (struct s_145268d10_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v4 == NULL) {
                v5 = this->f0x43a_8;
                goto L_b22;
            }
            if (v4->f0x62be_8 > 3) {
                this->f0x43a_8 = 2;
                goto L_145268da3;
            }
            v3 = ((char *)((void *)this)) + 1082;
        }
        *(uint8_t *)v3 = 1;
        goto L_145268d75;
    }
    this->f0x43a_8 = v2;
    v5 = v2;
L_b22:
    if (v5 != 1) {
        if (v5 != 2) {
            return 0;
        }
    L_145268da3:
        if (this->f0x43b_8 != 1) {
            return 0;
        }
        this->f0x43b_8 = 2;
        v6 = (void *)&g_1463cb570;
        v7 = 0;
        sub_1402f0750(((struct s_1400199d0_0 *)(this->f0x280_64)), *(uint32_u *)v6);
        return v7;
    }
L_145268d75:
    if (this->f0x43b_8 == 2) {
        this->f0x43b_8 = 1;
        v6 = (void *)&g_1463cb574;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        sub_1402f0750(((struct s_1400199d0_0 *)(this->f0x280_64)), *(uint32_u *)v6);
        return v7;
    }
    return 0;
}

void sub_145268e20(struct s_145268e20_0 *a1, struct s_145268e20_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v23, v26, v29, v33, v35, v36, v37,
        v38, v39, v40, v41, v43, v46, v49, v52, v55, v58, v61;
    uint64_t v2, v30, v31;
    void *v3, *v15, *v18, *v21, *v24, *v27, *v32, *v44, *v47, *v50, *v53, *v56, *v59, *v62;
    uint128_t v5, v13, v16, v19, v22, v25, v28, v34, v42, v45, v48, v51, v54, v57, v60, v63;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3 >> 8;
    if ((~a3 & 0x3000040) != 0) {
        if ((a3 & 0xffff00) != 0) {
            v2 = 0;
            for (;;) {
                v3 = ((char *)((void *)a1)) + (v2 << 2);
                v4 = *(uint32_u *)(((char *)(v3)) + 204);
                if (v4 == 0) break;
                if (!((v1 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b65;
                v5 = *(uint32_u *)(((char *)(v3)) + 128);
                if (((a1->f0x13c_32 >> 8) & ((uint32_t)1 << ((uint8_t)v2 & 0x1f))) != 0) {
                    local_7c = v4;
                    sub_14143a190(a2, &local_7c, v5);
                } else {
                    sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), v4, v5);
                }
            continue_b65:
                if (v2 == 15) break;
                v2 = v2 + 1;
            }
        }
        if ((a3 & 0x7000000) != 0) {
            v6 = a1->f0x12c_32;
            if (v6 != 0) {
                if ((a3 >> 24) & 1) {
                    v7 = a1->f0xc0_32;
                    if ((a1->f0x13f_8 & 1) == 0) {
                        sub_140210950(((struct s_1400199d0_0 *)(a2->f0x50_64)), v6, v7);
                    } else {
                        local_7c = v6;
                        sub_14042f450(((struct class_146657060 *)(a2)), &local_7c, v7);
                    }
                }
                v8 = a1->f0x130_32;
                if (v8 != 0) {
                    if ((a3 >> 25) & 1) {
                        v9 = a1->f0xc4_32;
                        if ((a1->f0x13f_8 & 2) == 0) {
                            sub_140210950(((struct s_1400199d0_0 *)(a2->f0x50_64)), v8, v9);
                        } else {
                            local_7c = v8;
                            sub_14042f450(((struct class_146657060 *)(a2)), &local_7c, v9);
                        }
                    }
                    v10 = a1->f0x134_32;
                    if ((!((a3 >> 26) & 1) | (v10 == 0)) == 0) {
                        v11 = a1->f0xc8_32;
                        if ((a1->f0x13f_8 & 4) == 0) {
                            sub_140210950(((struct s_1400199d0_0 *)(a2->f0x50_64)), v10, v11);
                        } else {
                            local_7c = v10;
                            sub_14042f450(((struct class_146657060 *)(a2)), &local_7c, v11);
                        }
                    }
                }
            }
        }
        if (((uint8_t)a3 & 0x3f) != 0) {
            v12 = a1->f0x10c_32;
            if (v12 != 0) {
                if (((uint8_t)a3 & 1) != 0) {
                    if ((a1->f0x13c_8 & 1) != 0) {
                        v13 = *(uint128_t *)a1;
                        local_7c = v12;
                        local_68 = v13;
                        sub_142bcc0b0(a2, &local_7c, &local_68);
                    } else {
                        local_78 = *(uint128_t *)a1;
                        sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v12, &local_78);
                    }
                }
                v14 = a1->f0x110_32;
                if (v14 != 0) {
                    if (((uint8_t)a3 & 2) != 0) {
                        v15 = ((char *)((void *)a1)) + 16;
                        if ((a1->f0x13c_8 & 2) != 0) {
                            v16 = *(uint128_t *)v15;
                            local_7c = v14;
                            local_68 = v16;
                            sub_142bcc0b0(a2, &local_7c, &local_68);
                        } else {
                            local_78 = *(uint128_t *)v15;
                            sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v14, &local_78);
                        }
                    }
                    v17 = a1->f0x114_32;
                    if (v17 != 0) {
                        if (((uint8_t)a3 & 4) != 0) {
                            v18 = ((char *)((void *)a1)) + 32;
                            if ((a1->f0x13c_8 & 4) != 0) {
                                v19 = *(uint128_t *)v18;
                                local_7c = v17;
                                local_68 = v19;
                                sub_142bcc0b0(a2, &local_7c, &local_68);
                            } else {
                                local_78 = *(uint128_t *)v18;
                                sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v17, &local_78);
                            }
                        }
                        v20 = a1->f0x118_32;
                        if (v20 != 0) {
                            if (((uint8_t)a3 & 8) != 0) {
                                v21 = ((char *)((void *)a1)) + 48;
                                if ((a1->f0x13c_8 & 8) != 0) {
                                    v22 = *(uint128_t *)v21;
                                    local_7c = v20;
                                    local_68 = v22;
                                    sub_142bcc0b0(a2, &local_7c, &local_68);
                                } else {
                                    local_78 = *(uint128_t *)v21;
                                    sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v20, &local_78);
                                }
                            }
                            v23 = a1->f0x11c_32;
                            if (v23 != 0) {
                                if (((uint8_t)a3 & 0x10) != 0) {
                                    v24 = ((char *)((void *)a1)) + 64;
                                    if ((a1->f0x13c_8 & 0x10) != 0) {
                                        v25 = *(uint128_t *)v24;
                                        local_7c = v23;
                                        local_68 = v25;
                                        sub_142bcc0b0(a2, &local_7c, &local_68);
                                    } else {
                                        local_78 = *(uint128_t *)v24;
                                        sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v23, &local_78);
                                    }
                                }
                                v26 = a1->f0x120_32;
                                if (((((uint8_t)a3 & 0x20) == 0) | (v26 == 0)) == 0) {
                                    v27 = ((char *)((void *)a1)) + 80;
                                    if ((a1->f0x13c_8 & 0x20) != 0) {
                                        v28 = *(uint128_t *)v27;
                                        local_7c = v26;
                                        local_68 = v28;
                                        sub_142bcc0b0(a2, &local_7c, &local_68);
                                    } else {
                                        local_78 = *(uint128_t *)v27;
                                        sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v26, &local_78);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((uint8_t)a3 & 0xc0) == 0) {
            return;
        }
        v29 = a1->f0x124_32;
        if (v29 == 0) {
            return;
        }
        if (((uint8_t)a3 & 0x40) == 0) goto L_b56;
        v30 = v29;
    } else {
        if ((a3 & 0xffff00) != 0) {
            v31 = 0;
            for (;;) {
                v32 = ((char *)((void *)a1)) + (v31 << 2);
                v33 = *(uint32_u *)(((char *)(v32)) + 204);
                if (v33 == 0) break;
                if (!((v1 >> ((uint32_t)v31 & 0x1f)) & 1)) goto continue_b19;
                v34 = *(uint32_u *)(((char *)(v32)) + 128);
                if (((a1->f0x13c_32 >> 8) & ((uint32_t)1 << ((uint8_t)v31 & 0x1f))) != 0) {
                    local_7c = v33;
                    sub_14143a190(a2, &local_7c, v34);
                } else {
                    sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), v33, v34);
                }
            continue_b19:
                if (v31 == 15) break;
                v31 = v31 + 1;
            }
        }
        v35 = a1->f0x12c_32;
        if (v35 != 0) {
            v36 = a1->f0xc0_32;
            if ((a1->f0x13f_8 & 1) == 0) {
                sub_140210950(((struct s_1400199d0_0 *)(a2->f0x50_64)), v35, v36);
            } else {
                local_7c = v35;
                sub_14042f450(((struct class_146657060 *)(a2)), &local_7c, v36);
            }
            v37 = a1->f0x130_32;
            if (v37 != 0) {
                v38 = a1->f0xc4_32;
                if ((a1->f0x13f_8 & 2) == 0) {
                    sub_140210950(((struct s_1400199d0_0 *)(a2->f0x50_64)), v37, v38);
                } else {
                    local_7c = v37;
                    sub_14042f450(((struct class_146657060 *)(a2)), &local_7c, v38);
                }
                v39 = a1->f0x134_32;
                if ((!((a3 >> 26) & 1) | (v39 == 0)) == 0) {
                    v40 = a1->f0xc8_32;
                    if ((a1->f0x13f_8 & 4) == 0) {
                        sub_140210950(((struct s_1400199d0_0 *)(a2->f0x50_64)), v39, v40);
                    } else {
                        local_7c = v39;
                        sub_14042f450(((struct class_146657060 *)(a2)), &local_7c, v40);
                    }
                }
            }
        }
        if (((uint8_t)a3 & 0x3f) != 0) {
            v41 = a1->f0x10c_32;
            if (v41 != 0) {
                if (((uint8_t)a3 & 1) != 0) {
                    if ((a1->f0x13c_8 & 1) != 0) {
                        v42 = *(uint128_t *)a1;
                        local_7c = v41;
                        local_68 = v42;
                        sub_142bcc0b0(a2, &local_7c, &local_68);
                    } else {
                        local_78 = *(uint128_t *)a1;
                        sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v41, &local_78);
                    }
                }
                v43 = a1->f0x110_32;
                if (v43 != 0) {
                    if (((uint8_t)a3 & 2) != 0) {
                        v44 = ((char *)((void *)a1)) + 16;
                        if ((a1->f0x13c_8 & 2) != 0) {
                            v45 = *(uint128_t *)v44;
                            local_7c = v43;
                            local_68 = v45;
                            sub_142bcc0b0(a2, &local_7c, &local_68);
                        } else {
                            local_78 = *(uint128_t *)v44;
                            sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v43, &local_78);
                        }
                    }
                    v46 = a1->f0x114_32;
                    if (v46 != 0) {
                        if (((uint8_t)a3 & 4) != 0) {
                            v47 = ((char *)((void *)a1)) + 32;
                            if ((a1->f0x13c_8 & 4) != 0) {
                                v48 = *(uint128_t *)v47;
                                local_7c = v46;
                                local_68 = v48;
                                sub_142bcc0b0(a2, &local_7c, &local_68);
                            } else {
                                local_78 = *(uint128_t *)v47;
                                sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v46, &local_78);
                            }
                        }
                        v49 = a1->f0x118_32;
                        if (v49 != 0) {
                            if (((uint8_t)a3 & 8) != 0) {
                                v50 = ((char *)((void *)a1)) + 48;
                                if ((a1->f0x13c_8 & 8) != 0) {
                                    v51 = *(uint128_t *)v50;
                                    local_7c = v49;
                                    local_68 = v51;
                                    sub_142bcc0b0(a2, &local_7c, &local_68);
                                } else {
                                    local_78 = *(uint128_t *)v50;
                                    sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v49, &local_78);
                                }
                            }
                            v52 = a1->f0x11c_32;
                            if (v52 != 0) {
                                if (((uint8_t)a3 & 0x10) != 0) {
                                    v53 = ((char *)((void *)a1)) + 64;
                                    if ((a1->f0x13c_8 & 0x10) != 0) {
                                        v54 = *(uint128_t *)v53;
                                        local_7c = v52;
                                        local_68 = v54;
                                        sub_142bcc0b0(a2, &local_7c, &local_68);
                                    } else {
                                        local_78 = *(uint128_t *)v53;
                                        sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v52, &local_78);
                                    }
                                }
                                v55 = a1->f0x120_32;
                                if (((((uint8_t)a3 & 0x20) == 0) | (v55 == 0)) == 0) {
                                    v56 = ((char *)((void *)a1)) + 80;
                                    if ((a1->f0x13c_8 & 0x20) != 0) {
                                        v57 = *(uint128_t *)v56;
                                        local_7c = v55;
                                        local_68 = v57;
                                        sub_142bcc0b0(a2, &local_7c, &local_68);
                                    } else {
                                        local_78 = *(uint128_t *)v56;
                                        sub_14042f410(((struct s_1400199d0_0 *)(a2->f0x50_64)), v55, &local_78);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v58 = a1->f0x124_32;
        if (v58 == 0) {
            return;
        }
        v30 = v58;
    }
    v59 = ((char *)((void *)a1)) + 96;
    if ((a1->f0x13c_8 & 0x40) != 0) {
        v60 = *(uint128_t *)v59;
        local_7c = v30;
        local_48 = v60;
        sub_142bcc100(a2, &local_7c, &local_48);
    } else {
        local_58 = *(uint128_t *)v59;
        sub_14042f4a0(((struct s_1400199d0_0 *)(a2->f0x50_64)), v30, &local_58);
    }
L_b56:
    v61 = a1->f0x128_32;
    if ((((int8_t)a3 > -1) | (v61 == 0)) != 0) {
        return;
    }
    v62 = ((char *)((void *)a1)) + 112;
    if ((int8_t)a1->f0x13c_8 < 0) {
        v63 = *(uint128_t *)v62;
        local_7c = v61;
        local_48 = v63;
        sub_142bcc100(a2, &local_7c, &local_48);
        return;
    }
    local_58 = *(uint128_t *)v62;
    sub_14042f4a0(((struct s_1400199d0_0 *)(a2->f0x50_64)), v61, &local_58);
    return;
}
