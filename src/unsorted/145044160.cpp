#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145044160.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400738c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140153a40.h"
#include "unsorted/140162d80.h"
#include "unsorted/14018aa10.h"
#include "unsorted/14018aa50.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018ad80.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1402f0510.h"
#include "unsorted/14031fd40.h"
#include "unsorted/1403534f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140fdb110.h"
#include "unsorted/141036930.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141307e40.h"
#include "unsorted/141c3cfa0.h"
#include "unsorted/141dfb240.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/142988ca0.h"
#include "unsorted/143162830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ed48c0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1453df220.h"
#include "unsorted/14592d080.h"
#include "unsorted/145eb1410.h"

void class_1461ddc20::vf6()
{
    void *v1, *v8, *v10, *v21, *v31, *v38, *v40, *v45, *v47, *v48;
    uint32_t v2, v7, v9, v12, v16, v17, v18, v23, v25, v28, v29, v32, v35, v36, v41;
    struct s_145044160_32 *v3, *v4, *v19, *v22, *v39;
    uint16_t v5, v15;
    struct s_145044160_35 *v6;
    uint64_t v11, v13, v14, v20, v24, v26, v30, v33, v37, v42, v43, v44, v46;
    struct s_145044160_33 *v27;
    struct s_145044160_34 *v34;
    uint64_t local_48;

    if (this->f0x38_8 != 1) {
        ((struct class_1461dd960 *)((struct class_1461dd960 *)this))->vf6(); return;
    }
    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x64_32;
    if (v2 == 0) {
        this->f0x74_32 = 0;
    } else {
        v3 = (struct s_145044160_32 *)this->f0x68_64;
        v4 = v3;
        do {
            v5 = v4->f0xa_16;
            if (v5 == 0xffff) goto continue_b4;
            v6 = (struct s_145044160_35 *)this->f0x10_64;
            v7 = v6->f0x414_32;
            if (v7 == 0) goto continue_b4;
            v8 = (void *)v6->f0x418_64;
            v9 = v6->f0x534_32;
            v10 = v8;
            v11 = (uint64_t)v7 << 2;
            for (;;) {
                v12 = *(uint32_u *)v10;
                if (v9 > v12 && *(uint32_u *)(v6->f0x538_64 + ((uint64_t)v12 << 2)) == v4->f0x0_32) break;
                if (v11 == 4) goto continue_b4;
                v10 = ((char *)(v10)) + 4;
                v11 = v11 - 4;
            }
            v13 = ~((uint64_t)v10 - (uint64_t)v8);
            if ((uint32_t)(v13 >> 2) == 0) goto continue_b4;
            v14 = (uint64_t)v5 * 168;
            ((fn_t)*(uint64_u *)(g_149f14a08 + v14))((v14 + 0x149f14987) & 0xfffffffffffffff0, v11, v13 >> 2, v8);
            v15 = v4->f0xa_16;
            do {
                v16 = *(uint32_u *)&g_149f14930;
                *(uint16_u *)(g_149f14938 + ((uint64_t)v15 << 1)) = *(uint32_u *)&g_149f14930;
                mfence();
                v17 = *(uint32_u *)&g_149f14930;
                *(uint32_u *)&g_149f14930 = v16 == v17 ? (uint32_t)v15 : v17;
            } while (v16 != v17);
            *(uint32_u *)&g_149f14934 = *(uint32_u *)&g_149f14934 - 1;
            v4->f0xa_16 = 0xffff;
        continue_b4:
            v4 = ((struct s_145044160_32 *)(((char *)((void *)v4)) + 16));
        } while ((uint64_t)v4 != ((uint64_t)v2 << 4) + (uint64_t)v3);
        v18 = this->f0x64_32;
        v19 = (struct s_145044160_32 *)this->f0x68_64;
        v20 = (uint64_t)v18 << 4;
        v21 = ((char *)((void *)v19)) + v20;
        local_48 = (uint64_t)v21;
        if (v18 == 0) {
            v22 = v19;
            v23 = 0;
        } else {
            v22 = v19;
            v24 = 0xfffffffffffffff0;
            for (;;) {
                v25 = v22->f0x0_32;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22 && (v29 = v27->f0x30_32, (v28 & v29) == v29) && v27->f0x0_64 != 0) goto continue_145044266;
                    }
                }
                if ((uint64_t)v22 + 16 == (uint64_t)v21) {
                    v23 = v18;
                    break;
                }
                v30 = -v24;
                do {
                    v31 = ((char *)((void *)v19)) + v30;
                    v32 = *(uint32_u *)v31;
                    v33 = (uint64_t)v32 & 0x1ffff;
                    if (v33 == 0x1ffff) goto continue_b30;
                    v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v34 == NULL) goto continue_b30;
                    v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                    if (((v35 >> 17) & 0x3ff) == v32 >> 22 && (v36 = v34->f0x30_32, (v35 & v36) == v36) && v34->f0x0_64 != 0) {
                        *(uint128_u *)v22 = *(uint128_u *)v31;
                        v22 = ((struct s_145044160_32 *)(((char *)((void *)v22)) + 16));
                    }
                continue_b30:
                    v30 = v30 + 16;
                } while (v20 != v30);
                v23 = this->f0x64_32;
                v19 = (struct s_145044160_32 *)this->f0x68_64;
                break;
            continue_145044266:
                if (v20 + v24 == 0) {
                    v23 = v18;
                    goto L_b13;
                }
                v22 = ((struct s_145044160_32 *)(((char *)((void *)v22)) + 16));
                v24 = v24 - 16;
            }
        }
        if (v22 != v21) {
            v37 = ((uint64_t)v23 << 4) + (uint64_t)v19;
            if ((uint64_t)v21 != v37) {
                v38 = v21;
                v39 = v22;
                do {
                    v40 = ((char *)(v38)) + 16;
                    *(uint128_u *)v39 = *(uint128_u *)v38;
                    v38 = v40;
                    v39 = ((struct s_145044160_32 *)(((char *)((void *)v39)) + 16));
                } while ((uint64_t)v38 != v37);
                v23 = this->f0x64_32;
                v19 = (struct s_145044160_32 *)this->f0x68_64;
            }
            v41 = v23 - (uint32_t)(((uint64_t)v21 - (uint64_t)v22) >> 4);
            this->f0x64_32 = v41;
            v23 = v41;
        }
    L_b13:
        this->f0x74_32 = 0;
        if (v23 != 0) {
            v42 = v23;
            if (this->f0x70_32 < v23) {
                v43 = this->f0x78_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                this->f0x78_64 = 0;
                this->f0x70_32 = 0;
                v44 = sub_144d9c140(4, v42 << 4);
                this->f0x78_64 = v44;
                if (v44 == 0) {
                    __trap("bp");
                }
                this->f0x70_32 = v23;
            }
            v45 = (void *)this->f0x78_64;
            v46 = 0;
            do {
                v47 = ((char *)(v45)) + v46;
                if (v47 != NULL) {
                    v48 = ((char *)((void *)v19)) + v46;
                    *(uint32_u *)v47 = *(uint32_u *)v48;
                    *(uint32_u *)(((char *)(v47)) + 4) = *(uint32_u *)(((char *)(v48)) + 4);
                    *(uint64_u *)(((char *)(v47)) + 8) = *(uint64_u *)(((char *)(v48)) + 8);
                }
                v46 = v46 + 16;
            } while (v42 << 4 != v46);
            this->f0x74_32 = v23;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    sub_145044500(this);
    sub_145044530(this);
    sub_145044560(this);
    ((struct class_1461dd960 *)((struct class_1461dd960 *)this))->vf6(); return;
}

void sub_145044500(struct s_145044500_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x38_8 == 1) {
        if (a1->f0xc_32 != 0) {
            v1 = 0;
            do {
                sub_145045190(((struct s_141109dd0_1 *)(a1)), v1);
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < a1->f0xc_32);
        }
    }
    return;
}

void sub_145044530(struct s_145044530_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x38_8 == 1) {
        if (a1->f0xc_32 != 0) {
            v1 = 0;
            do {
                sub_1450445e0(((struct s_1400b64e0_34 *)(a1)), v1);
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < a1->f0xc_32);
        }
    }
    return;
}

void sub_145044560(struct class_1461ddc20 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x38_8 != 1) {
        return;
    }
    a1->f0x2c_32 = 0;
    a1->f0x38_8 = 0;
    v1 = (uint64_t)a1->vt->vf10;
    if (v1 != (uint64_t)class_1461ddc20__vf10) {
        if (v1 != (uint64_t)class_1461dd960__vf10) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = class_1461dd960__vf10((struct class_1461dd960 *)a1);
        }
    } else {
        v2 = class_1461ddc20__vf10(a1);
    }
    a1->f0x34_32 = v2;
    v3 = (uint64_t)a1->vt->vf11;
    if (v3 != (uint64_t)sub_140004380) {
        ((fn_t)v3)(a1); return;
    }
    return;
}

void sub_1450445e0(struct s_1450445e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v9, v10, v17, v19, v21, v23;
    void *v2, *v4, *v15, *v16;
    uint32_t v3, v5, v7, v8, v12, v13, v14;
    struct s_1450445e0_32 *v11;
    uint8_t v18;
    struct s_1404cea20_0 *v20;
    struct s_14018ce40_0 *v22;

    v1 = a1->f0x10_64 + (uint64_t)(uint32_t)a2 * 1360;
    v2 = (void *)(v1 + 1044);
    v3 = *(uint32_u *)v2;
    v4 = (void *)(v1 + 1344);
    v5 = *(uint32_u *)v4;
    if (v5 >= v3) {
        *(uint32_u *)v4 = 0xffffffff;
        return;
    }
    v6 = v5;
    v7 = v3;
    for (;;) {
        v8 = *(uint32_u *)(*(uint64_u *)(v1 + 1336) + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v1 + 1048) + (v6 << 2)) << 2));
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = (uint32_t)a2;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = (uint32_t)a2;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                    v10 = (uint32_t)a2;
                } else {
                    v13 = v11->f0x30_32;
                    v14 = v12 & v13;
                    if (v14 != v13) {
                        v10 = (uint32_t)a2;
                    } else {
                        v15 = (void *)v11->f0x0_64;
                        v10 = (uint32_t)a2;
                        if (v15 != NULL) {
                            v16 = ((char *)(v15)) + (uint32_t)v9 * v11->f0x8_32;
                            if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v16))) == 0) {
                                v17 = VCALL(v16, 45)(v16, 0, v13, v14);
                                if (v17 == 0) {
                                    v18 = *(uint8_t *)(((char *)(v16)) + 48);
                                    if (v18 != 4) {
                                        if (v18 != 2) {
                                            v19 = 0;
                                        } else {
                                            v20 = (struct s_1404cea20_0 *)sub_144ec34b0(*(uint32_u *)(((char *)(v16)) + 156));
                                            if (v20 != NULL) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_1404cea20)(v20,   &v21);
                                                VCALL(a1, 5)(a1, v21, v10, 1);
                                                v7 = *(uint32_u *)v2;
                                                goto L_b11;
                                            }
                                            v19 = 0;
                                        }
                                    } else {
                                        v22 = (struct s_14018ce40_0 *)sub_140fdb9a0(*(uint32_u *)(((char *)(v16)) + 156));
                                        if (v22 != NULL) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_14018ce40)(v22,   &v23);
                                            VCALL(a1, 5)(a1, v23, v10, 1);
                                            v7 = *(uint32_u *)v2;
                                            goto L_b11;
                                        }
                                        v19 = 0;
                                    }
                                    VCALL(a1, 5)(a1, v19, v10, 1);
                                    v7 = *(uint32_u *)v2;
                                } else {
                                    VCALL(a1, 5)(a1, v17, v10, 1);
                                    v7 = *(uint32_u *)v2;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b11:
        v6 = v6 + 1;
        if (v6 >= v7) break;
        a2 = (uint32_t)v10;
    }
    *(uint32_u *)v4 = 0xffffffff;
    return;
}

int32_t class_1461dd960__vf10(struct class_1461dd960 *self)
{
    float v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v4;

    if (*(uint8_t *)&g_14aa31c57 == 1) {
        v1 = *(float_u *)(g_1475a0134 + ((uint64_t)*(uint8_t *)&g_1475a0140 << 2));
        if (!(v1 > 0.0f)) {
            v2 = self->f0x30_32;
        } else {
            v2 = f32_to_i64_trunc(v1 * (float)(int64_t)(uint64_t)self->f0x30_32);
        }
    } else {
        v2 = self->f0x30_32;
    }
    v3 = (uint64_t)self->vt->vf3__purecall;
    if (v3 != (uint64_t)class_1461ddc20__vf3) {
        if (v3 != (uint64_t)sub_14506a1f0) {
            if (v3 != (uint64_t)class_1461dda40__vf3) {
                v4 = ((fn_t)v3)(self, class_1461dda40__vf3);
            } else {
                v4 = class_1461dda40__vf3();
            }
        } else {
            v4 = sub_14506a1f0();
        }
        v5 = v4;
    } else {
        v5 = self->f0x74_32;
    }
    if (v5 != 0) {
        v6 = v5 / v2 + 1;
        v7 = v6 * v2;
        if (v7 != v5) {
            v2 = v2 - (v7 - v5) / v6;
        }
    }
    return v2;
}

void class_1461dd960::vf6()
{
    uint64_t v1, v2, v5, v6, v8, v9, v11;
    uint32_t v3, v4, v7;
    struct s_145044820_32 *v10;

    v1 = (uint64_t)this->vt->vf3__purecall;
    if (v1 != (uint64_t)class_1461ddc20__vf3) {
        if (v1 != (uint64_t)sub_14506a1f0) {
            v2 = ((fn_t)v1)(this);
        } else {
            v2 = sub_14506a1f0();
        }
        v3 = v2;
    } else {
        v3 = this->f0x74_32;
    }
    v4 = this->f0x2c_32;
    if (v4 >= v3) {
        sub_145045110(this); return;
    }
    if (this->f0x34_32 == 0) {
        sub_145045110(this); return;
    }
    v5 = 1;
    for (;;) {
        v6 = v4 + v5;
        v7 = v6 - 1;
        v8 = v7;
        v9 = (uint64_t)this->vt->vf9__purecall;
        if (v9 != (uint64_t)class_1461ddc20__vf9) {
            v10 = (struct s_145044820_32 *)((fn_t)v9)(this, v8);
        } else {
            v10 = (struct s_145044820_32 *)class_1461ddc20__vf9((struct class_1461ddc20 *)this, v7);
        }
        if (v10 != NULL) {
            if ((uint8_t)sub_145044930(v10->f0x30_8, v10->f0x9c_32) == 0 && (v10->f0xb0_8 & 1) == 0) {
                v11 = (uint64_t)this->vt->vf8__purecall;
                if (v11 != (uint64_t)class_1461ddc20__vf8) {
                    ((fn_t)v11)(this, v10, v8);
                } else {
                    class_1461ddc20__vf8((struct class_1461ddc20 *)this, v10, v7);
                }
            }
        }
        if ((uint32_t)v6 >= v3) {
            sub_145045110(this); return;
        }
        if ((uint32_t)v5 < this->f0x34_32) {
            v5 = (uint32_t)(v5 + 1);
        } else {
            break;
        }
    }
    sub_145045110(this); return;
}

int8_t sub_145044930(uint8_t a1, uint32_t a2)
{
    struct s_145044930_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (a1 == 2) {
        return sub_145044990(a2);
    }
    if (a1 != 4) {
        if (a1 == 3) {
            return sub_144e59120(a2);
        }
    } else {
        v1 = (struct s_145044930_32 *)sub_1450449c0(a2);
        if (v1 != NULL) {
            v2 = movemask64x2(v_shl64x2(v_zext32to64x2(v1->f0x10_64), 63));
            if (((uint8_t)v2 & 2) != 0) {
                v3 = 1;
            } else {
                v3 = v2;
            }
            return v3 & 1;
        }
    }
    return 0 & 1;
}

int8_t sub_145044990(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144db6340(a1)));
    if ((*(uint8_t *)(v1 + 1696) & 0xc) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 1700) & 1;
    }
    return v2;
}

void *sub_1450449c0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450449c0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 6) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1406ff350_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x68_64 + v2->f0x60_64);
        }
    }
    return NULL;
}

void *class_1461ddc20__vf9(struct class_1461ddc20 *self, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145044a10_32 *v3;

    v1 = *(uint32_u *)(self->f0x78_64 + ((uint64_t)a2 << 4));
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

void class_1461ddc20__vf8(struct class_1461ddc20 *self, struct s_145044a90_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v10;
    void *v2;
    uint8_t v3;
    struct s_145044a90_32 *v4;
    uint128_t v5, v8;
    float v7;
    uint32_t v9;

    if (sub_145044c00(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = *(uint64_u *)(a2->f0x0_64 + 352);
    if (v1 != (uint64_t)class_1462e68f0__vf44) {
        v2 = (void *)((fn_t)v1)(a2);
    } else {
        v2 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
    }
    if (v2 == NULL) {
        v3 = 0;
    } else if (VCALL(v2, 44)(v2)   == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_145044a90_32 *)VCALL(v2, 44)(v2);
        v3 = v4->f0x46_8;
    }
    if ((v3 & 1) != 0 || (a2->f0x34_32 & 1) == 0) {
        v5 = 0;
    } else {
        v6 = self->f0x80_64;
        if (v6 == (uint64_t)sub_145044c70) {
            ((void (*)(FD_ANYARGS))sub_145044c70)(a2,   &v5);
        } else if (v6 == (uint64_t)sub_145044e20) {
            v5 = sub_145044e20(a2);
        } else if (v6 == (uint64_t)sub_14018aa50) {
            ((void (*)(FD_ANYARGS))sub_14018aa50)(a2,   &v5);
        } else {
            v5 = ((fn_t)v6)(a2);
        }
    }
    v7 = as_f32((uint32_t)v5) + *(float_u *)(self->f0x78_64 + ((uint64_t)a3 << 4) + 12);
    v8 = insert128(v5, as_u32(v7), 0, 32);
    if (v7 > *(float_u *)(self->f0x10_64 + 1352)) {
        v9 = self->f0x88_32;
        v10 = (uint64_t)self->vt->vf12;
        if (v10 != (uint64_t)class_1461dd960__vf12) {
            ((fn_t)v10)(self, a2, 0, v8, v9);
        } else {
            class_1461dd960__vf12((struct class_1461dd960 *)self, a2, 0, v8, v9);
        }
    }
    return;
}

void *class_1465fb960__vf44(struct class_1465fb960 *self)
{
    return ((char *)((void *)self)) + 336;
}

uint64_t sub_145044c00(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5;
            }
        }
    }
    return 0;
}

void sub_145044c70(void *a1)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_145044e70(&local_18, -1.0f, -1.0f);
    return;
}

void class_1461dd960__vf12(struct class_1461dd960 *self, struct s_145044cc0_1 *a2, uint64_t a3, float a4, uint32_t a5)
{
    float v1, v2;
    uint64_t v3, v4, v11, v14;
    void *v5, *v15, *v16;
    uint32_t v6, v9, v10, v12;
    uint8_t v7;
    struct s_145044cc0_32 *v8;
    bool v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32(a5);
    if (!f32_lessgreater(v1, 1.0f)) {
        if (!f32_unordered(v1, 1.0f)) {
            v2 = a4;
            goto L_b2;
        }
    }
    local_58 = 0;
    v3 = *(uint64_u *)(a2->f0x0_64 + 544);
    if (v3 != (uint64_t)class_1462e68f0__vf68) {
        ((fn_t)v3)(a2, &local_58);
    } else {
        class_1462e68f0__vf68((struct class_1462e68f0 *)a2, ((struct s_140005a50_0 *)(&local_58)));
    }
    local_48 = local_58;
    if ((uint8_t)sub_1453e1030(&local_48) != 0) {
        v2 = a4;
    } else {
        v2 = v1 * a4;
    }
    a3 = (uint32_t)a3;
L_b2:
    v4 = self->f0x10_64 + (uint64_t)(uint32_t)a3 * 1360;
    if (!(v2 > *(float_u *)(v4 + 1352))) {
        return;
    }
    v5 = (void *)(v4 + 4);
    v6 = *(uint32_u *)v4;
    if (*(uint32_u *)v5 == v6) {
        return;
    }
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v11 = *(uint32_u *)v5;
    for (;;) {
        if ((uint32_t)v11 == v6) {
            return;
        }
        v12 = *(uint32_u *)v5;
        v13 = (uint32_t)v11 == v12;
        *(uint32_u *)v5 = v13 ? (uint32_t)(v11 + 1) : v12;
        v14 = v13 ? v11 : (uint64_t)v12;
        if ((uint32_t)v11 != v12) {
            v11 = v14;
        } else {
            break;
        }
    }
    v15 = *(ptr_u *)(v4 + 8);
    if (v15 != NULL) {
        v16 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3);
        *(uint32_u *)v16 = v10;
        *(float_u *)(((char *)(v16)) + 4) = v2;
    }
    return;
}

float sub_145044e20(void *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint8_t local_18[16];

    local_28 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_28, local_18);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_18,   &v1);
    return f32_max_x86(0.0f, 2500.0f - as_f32((uint32_t)v1));
}

void sub_145044e70(void *a1, uint128_t a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_88;
    uint8_t local_78[64];

    local_88 = *(uint128_t *)a1;
    sub_145044fb0(local_78, &local_88);
    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_78[48]);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (a3 > 0.0f && as_f32((uint32_t)v4) > a3 * a3) {
        return;
    }
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32), u128(0x4080000040800000, 0x4080000040800000)))) {
        v5 = rsqrtps(v4);
        sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475a00c0)), v4);
        v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), *(uint128_u *)&local_78[16]), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (0.52532196f > as_f32((uint32_t)v8)) {
            sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475a00f8)), v8);
        }
    }
    return;
}

void sub_145044fb0(void *a1, void *a2)
{
    struct s_144db2a60_0 *v1;
    uint64_t v2;
    v256_t v3, v4, v9, v10;
    uint128_t v5, v6, v7, v8;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_144db2a60_0 *)sub_145045040(&local_18);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a1)) + 24) = 0;
        *(uint64_u *)(((char *)(a1)) + 32) = 0;
        *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a1)) + 48) = 0;
    } else {
        v2 = ((uint64_t)(sub_144db2a60(v1, 0)));
        if (v2 == 0) {
            v3 = *(v256_u *)16;
            v4 = *(v256_u *)48;
            v5 = trunc128_256(v4);
            v6 = extract128_256(v4, 128);
            v7 = trunc128_256(v3);
            v8 = extract128_256(v3, 128);
        } else {
            v9 = *(v256_u *)(v2 + 16);
            v10 = *(v256_u *)(v2 + 48);
            v5 = trunc128_256(v10);
            v6 = extract128_256(v10, 128);
            v7 = trunc128_256(v9);
            v8 = extract128_256(v9, 128);
        }
        *(v256_u *)(((char *)(a1)) + 32) = concat256_128(v6, v5);
        *(v256_u *)a1 = concat256_128(v8, v7);
    }
    return;
}

void *sub_145045040(void *a1)
{
    float v1, v4;
    uint64_t v2;
    uint32_t v3, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (!(*(float_u *)&g_14ab74cc0 > 1e-5f)) {
        v1 = 3.4028235e38f;
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14ab73d90;
        local_58 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)&g_14ab73c90;
        v4 = as_f32((uint32_t)sub_144db2bd0(&local_38, v3, &local_58));
        v1 = f32_min_x86(v4, 3.4028235e38f);
        v2 = 3.4028235e38f > v4 ? (uint64_t)&g_14ab73c40 : 0;
    }
    if (*(float_u *)&g_14ab75d70 > 1e-5f) {
        v5 = *(uint32_u *)&g_14ab74e40;
        local_58 = *(uint128_t *)a1;
        local_48 = *(uint128_t *)&g_14ab74d40;
        v2 = v1 > as_f32((uint32_t)sub_144db2bd0(&local_48, v5, &local_58)) ? (uint64_t)&g_14ab74cf0 : v2;
    }
    return (void *)v2;
}

void sub_145045110(struct s_145045110_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 != (uint64_t)class_1461ddc20__vf3) {
        if (v1 == (uint64_t)sub_14506a1f0) {
            v2 = sub_14506a1f0();
        } else if (v1 != (uint64_t)sub_14506a1e0) {
            v2 = ((fn_t)v1)(a1, sub_14506a1e0);
        } else {
            v2 = sub_14506a1e0();
        }
    } else {
        v2 = a1->f0x74_32;
    }
    v3 = a1->f0x2c_32;
    v4 = a1->f0x34_32;
    v5 = (uint32_t)v2 - v3;
    v6 = (v5 >= v4 ? v4 : v5) + v3;
    a1->f0x2c_32 = v6;
    a1->f0x38_8 = v6 >= (uint32_t)v2;
    return;
}

int32_t sub_145045190(struct s_145045190_0 *a1, uint32_t a2)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint64_t v1, v5, v9, v13, v16, v17, v18, v21, v22, v23, v26, v34, v36, v37, v38, v41, v42, v43, v46,
        v53, v59, v65, v68, v77, v83, v84, v85, v88, v100, v101, v103, v111, v117, v122, v127, v129, v130,
        v132, v136, v140, v143, v146, v153, v154, v156, v157, v162, v164, v165, v167, v168, v173, v179,
        v181, v186, v189, v190, v193, v196;
    struct s_145045190_32 *v2;
    uint32_t v3, v4, v57, v60, v62, v64, v66, v67, v70, v72, v75, v81, v82, v87, v90, v91, v93, v94, v95,
        v98, v102, v105, v106, v107, v109, v115, v116, v121, v124, v126, v128, v131, v134, v135, v141,
        v144, v145, v148, v149, v151, v155, v159, v160, v166, v170, v171, v175, v176, v178, v180, v183,
        v184, v185, v187, v191, v192, v195;
    uint128_t v6, v11, v20, v25, v28, v40, v45;
    v256_t v7, v8, v10, v12, v14, v15, v19, v24, v27, v29, v30, v31, v32, v33, v35, v39, v44, v47, v48,
        v49, v50, v51, v52;
    float v54;
    void *v55, *v58, *v71, *v76, *v79, *v86, *v89, *v92, *v108, *v110, *v112, *v118, *v120, *v125, *v138,
        *v139, *v142, *v152, *v161, *v163, *v177, *v198;
    uint8_t v56, v73, v78, v113, v150;
    int32_t v61, v96;
    int64_t v63, v97;
    struct s_145045190_33 *v69;
    bool v74;
    struct s_145045190_34 *v80;
    struct s_145045190_42 *v99;
    struct s_145045190_43 *v104;
    struct s_145045190_45 *v114;
    struct s_145045190_46 *v119;
    struct s_145045190_47 *v123;
    struct s_145045190_36 *v133;
    struct s_145045190_37 *v137;
    struct s_145045190_38 *v147;
    struct s_145045190_40 *v158;
    struct s_145045190_54 *v169;
    struct s_145045190_58 *v172;
    struct s_145045190_55 *v174;
    struct s_145045190_39 *v182;
    struct s_145045190_56 *v188;
    struct s_145045190_50 *v194;
    struct s_145045190_51 *v197;
    uint8_t local_358[72];
    uint8_t local_30c[36];
    uint8_t local_2e8[512];

    v1 = a2;
    v2 = (struct s_145045190_32 *)(a1->f0x10_64 + v1 * 1360);
    v3 = v2->f0x4_32;
    if (v3 == 0 && v2->f0x414_32 == 0 && v2->f0x4a4_32 == 0) {
        return v3;
    }
    v4 = v2->f0x4_32;
    *(uint32_u *)&local_30c[28] = v4 > 256 ? v4 : 256;
    v5 = (uint64_t)v4 << 1;
    *(uint32_u *)&local_30c[32] = v4;
    if (v4 != 0) {
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = v5 - 2;
        v10 = v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 1);
        v11 = trunc128_256(v10) | u128(0x8000000000000000, 0x8000000000000000);
        v12 = or256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        do {
            v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
            v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v6);
            v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
            if (((uint8_t)v18 & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 112) = v13;
            }
            if (((uint8_t)(v18 >> 8) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 114) = v13 + 1;
            }
            v19 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v20 = extract32_256(v_shuffle16x16(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v21 = v_truncsats32to16x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 16) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 116) = v13 + 2;
            }
            v22 = v_truncsats32to16x4(extract128_256(v19, 128));
            v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 24) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 118) = v13 + 3;
            }
            v24 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
            v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v26 = v_truncsats32to16x4(v25);
            v27 = zext256_128((((uint128_t)v26 << 64) | v26) ^ v6);
            v28 = v_truncsats32to16x8(v10);
            v29 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v27, v27, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 120) = v13 + 4;
            }
            v30 = zext256_128(v_shuffle16x8(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v31 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 122) = v13 + 5;
            }
            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v28);
            v33 = concat256_128(v28, v_truncsats32to16x8(xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v8)));
            v34 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128));
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 124) = v13 + 6;
            }
            if (((uint8_t)(v34 >> 24) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 126) = v13 + 7;
            }
            v35 = or256(v14, v256(0xb, 0xa, 0x9, 0x8));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v6);
            v38 = v_truncsats16to8x8(((uint128_t)v37 << 64) | v37);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 128) = v13 + 8;
            }
            if (((uint8_t)(v38 >> 40) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 130) = v13 + 9;
            }
            v39 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v40 = extract32_256(v_shuffle16x16(v39, v39, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v41 = v_truncsats32to16x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v41 << 64) | v41) >> 48) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 132) = v13 + 10;
            }
            v42 = v_truncsats32to16x4(extract128_256(v39, 128));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 56) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 134) = v13 + 11;
            }
            v44 = or256(v14, v256(0xf, 0xe, 0xd, 0xc));
            v45 = v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v46 = v_truncsats32to16x4(v45);
            v47 = zext256_128((((uint128_t)v46 << 64) | v46) ^ v6);
            v48 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)), v28);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 136) = v13 + 12;
            }
            v49 = zext256_128(v_shuffle16x8(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v50 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v49, v49, 1, 1, 1, 1)), v28);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 138) = v13 + 13;
            }
            v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v28);
            v52 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v8)), v28);
            v53 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128));
            if (((uint8_t)(v53 >> 48) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 140) = v13 + 14;
            }
            if (((uint8_t)(v53 >> 56) & 1) != 0) {
                *(uint16_u *)(local_358 + (v13 << 1) + 142) = v13 + 15;
            }
            v13 = v13 + 16;
        } while (((v9 >> 1) & 0xfffffffffffffff0) + 16 != v13);
    }
    *(uint32_u *)&local_358[48] = a2;
    sub_14018adb0(local_2e8, local_358 + v5 + 112, v4, v2);
    v54 = *(float_u *)(((char *)((void *)v2)) + 1348);
    v55 = (void *)a1->f0x20_64;
    *(ptr_u *)&local_358[64] = a1;
    *(ptr_u *)&local_358[40] = v2;
    v56 = *(uint8_t *)(((char *)(v55)) + (v1 << 1));
    if (v54 > 0.0f) {
        if (v2->f0x4_32 <= v56) {
            v57 = v56;
            v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
        } else {
            v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
            v58 = (void *)v2->f0x8_64;
            v59 = v56;
            v57 = v56;
            do {
                v57 = v57 + 1 - !(*(float_u *)(((char *)(v58)) + (v59 << 3) + 4) >= v54);
                v59 = v59 + 1;
            } while (v59 < v2->f0x4_32);
        }
    } else {
        v57 = v56;
    }
    if (*(uint32_u *)&local_30c[32] > v57) {
        *(uint32_u *)&local_30c[32] = v57;
    }
    v60 = v2->f0x414_32;
    *(uint64_u *)&local_30c[20] = v1;
    v61 = v60 - 1;
    if (v61 < 0) {
        v62 = v60;
    } else {
        *(ptr_u *)&local_358[56] = ((char *)((void *)v2)) + 1184;
        v63 = (uint32_t)v61;
        v64 = v60;
        v62 = v60;
        for (;;) {
            v65 = v63 << 2;
            v66 = *(uint32_u *)(v2->f0x418_64 + v65);
            v67 = *(uint32_u *)(v2->f0x538_64 + ((uint64_t)v66 << 2));
            v68 = (uint64_t)v67 & 0x1ffff;
            if (v68 != 0x1ffff) {
                v69 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3))));
                if (v69 != NULL) {
                    v70 = v69->f0x30_32;
                    v71 = (void *)v69->f0x0_64;
                    v72 = *(uint32_u *)(v69->f0x28_64 + (v68 << 2));
                    v73 = (v71 == NULL) | ((((v67 >> 22) ^ ((v72 >> 17) & 0x3ff)) | ((v72 & v70) ^ v70)) != 0);
                    v74 = v73 != 0;
                    if (!v74) {
                        v75 = *(uint32_u *)&local_30c[32];
                        v76 = ((char *)(v71)) + (uint32_t)v68 * v69->f0x8_32;
                        if (v75 == 0) {
                            v77 = v75;
                        } else {
                            v78 = *(uint8_t *)(((char *)(v76)) + 48);
                            v79 = (void *)v2->f0x8_64;
                            v80 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v78 << 3))));
                            v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
                            v81 = (uint32_t)(((uint64_t)v76 - v80->f0x0_64) / v80->f0x8_32) & 0x1ffff;
                            v82 = (((uint32_t)v78 & 0x1f) << 17) | v81 | ((*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2)) << 5) & 0xffc00000);
                            v83 = (uint64_t)local_2e8;
                            v84 = (uint64_t)v75 << 1;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v79)) + ((uint64_t)*(uint16_u *)v83 << 3)) == v82) {
                                    if ((~(v83 - (uint64_t)local_2e8) & 0x1fffffffe) != 0) goto continue_b52;
                                    v77 = 0x1fffffffe;
                                    break;
                                }
                                v77 = v84 - 2;
                                if (v84 == 2) break;
                                v83 = v83 + 2;
                                v84 = v77;
                            }
                            if (v74) goto L_b122;
                        }
                        if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v76))) == 0) {
                            v85 = VCALL(v76, 45)(v76, 0, v73, v77);
                            if (v85 != 0) {
                                v86 = *(ptr_u *)&local_358[64];
                                VCALL(v86, 5)(v86, v85, *(uint32_u *)&local_358[48], 0);
                            }
                        }
                    }
                }
            }
        L_b122:
            v87 = v2->f0x4a4_32;
            if (v87 == v2->f0x4a0_32) {
                sub_14592d3e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_358[56])), (v87 > 1 ? v87 >> 1 : 1) + v87);
                v88 = v2->f0x4a4_32;
            } else {
                v88 = v87;
            }
            v89 = (void *)v2->f0x4a8_64;
            v2->f0x4a4_32 = v88 + 1;
            *(uint32_u *)(((char *)(v89)) + ((uint64_t)(uint32_t)v88 << 2)) = v66;
            v90 = v2->f0x414_32;
            if (v90 == v64) {
                v91 = v64 - 1;
                v2->f0x414_32 = v91;
                v62 = v91;
            } else {
                v92 = (void *)v2->f0x418_64;
                *(uint32_u *)(((char *)(v92)) + v65) = *(uint32_u *)(((char *)(v92)) + ((uint64_t)(v90 - 1) << 2));
                v93 = v2->f0x414_32;
                v94 = v93 - 1;
                v2->f0x414_32 = v94;
                v62 = v94;
            }
        continue_b52:
            if (v63 > 0) {
                v64 = v63;
                v63 = v63 - 1;
            } else {
                break;
            }
        }
    }
    v95 = v2->f0x4a4_32;
    v96 = v95 - 1;
    if (v96 > -1) {
        v97 = (uint32_t)v96;
        v98 = v95;
        for (;;) {
            v99 = ((struct s_145045190_42 *)(*(ptr_u *)&local_358[40]));
            v100 = v97 << 2;
            v101 = (uint64_t)*(uint32_u *)(v99->f0x4a8_64 + v100) << 2;
            v102 = *(uint32_u *)(v99->f0x538_64 + v101);
            v103 = (uint64_t)v102 & 0x1ffff;
            if (v103 != 0x1ffff) {
                v104 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3))));
                if (v104 != NULL) {
                    v105 = *(uint32_u *)(v104->f0x28_64 + (v103 << 2));
                    v106 = (v105 >> 17) & 0x3ff;
                    if (v106 == v102 >> 22) {
                        v107 = v104->f0x30_32;
                        if ((v105 & v107) == v107) {
                            v108 = (void *)v104->f0x0_64;
                            if (v108 != NULL) {
                                v109 = *(uint32_u *)&local_30c[32];
                                v110 = ((char *)(v108)) + (uint32_t)v103 * v104->f0x8_32;
                                if (v109 == 0) {
                                    v111 = v109;
                                    v112 = (void *)(uint64_t)v106;
                                } else {
                                    v113 = *(uint8_t *)(((char *)(v110)) + 48);
                                    v111 = (uint64_t)v109 << 1;
                                    v114 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v113 << 3))));
                                    v112 = *(ptr_u *)(*(uint64_u *)&local_358[40] + 8);
                                    v115 = (uint32_t)(((uint64_t)v110 - v114->f0x0_64) / v114->f0x8_32) & 0x1ffff;
                                    v116 = (((uint32_t)v113 & 0x1f) << 17) | v115 | ((*(uint32_u *)(v114->f0x28_64 + ((uint64_t)v115 << 2)) << 5) & 0xffc00000);
                                    v117 = 0;
                                    do {
                                        v104 = (struct s_145045190_43 *)(uint64_t)*(uint16_u *)(local_358 + v117 + 112);
                                        if (*(uint32_u *)(((char *)(v112)) + ((uint64_t)v104 << 3)) == v116) goto L_b102;
                                        v117 = v117 + 2;
                                    } while (v111 != v117);
                                }
                                v118 = (void *)VCALL(v110, 44)(v110, v104, v111, v112);
                                if (v118 != NULL) {
                                    v119 = (struct s_145045190_46 *)VCALL(v118, 44)(v118);
                                    if (v119 != NULL) {
                                        v120 = *(ptr_u *)&local_358[64];
                                        VCALL(v120, 7)(v120, local_30c);
                                        v121 = *(uint32_u *)local_30c;
                                        if (v121 != 0) {
                                            v122 = ((uint64_t)(sub_144dd9c90(v119, v121)));
                                            if (v122 != 0 && *(uint64_u *)v122 != 0) goto L_b102;
                                        } else if ((uint8_t)VCALL(v119, 11)(v119, *(uint32_u *)&local_358[48])   != 0) goto L_b102;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v123 = ((struct s_145045190_47 *)(*(ptr_u *)&local_358[40]));
            *(uint32_u *)(v123->f0x538_64 + v101) = 0x1ffff;
            v124 = v123->f0x4a4_32;
            if (v124 != v98) {
                v125 = (void *)v123->f0x4a8_64;
                *(uint32_u *)(((char *)(v125)) + v100) = *(uint32_u *)(((char *)(v125)) + ((uint64_t)(v124 - 1) << 2));
                v126 = v123->f0x4a4_32;
                v123->f0x4a4_32 = v126 - 1;
            } else {
                v123->f0x4a4_32 = v98 - 1;
            }
        L_b102:
            if (v97 < 1) break;
            v98 = v97;
            v97 = v97 - 1;
        }
        v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
        v62 = v2->f0x414_32;
    }
    v2->f0x540_32 = v62;
    if (*(uint32_u *)&local_30c[32] == 0) {
        v127 = *(uint64_u *)&local_358[40] + 4;
        v128 = *(uint32_u *)v127;
        *(uint32_u *)v127 = 0;
        return v128;
    }
    *(uint64_u *)&local_358[48] = *(uint64_u *)&local_358[40] + 1040;
    v129 = 0;
    do {
        v130 = (uint64_t)local_358 + (v129 << 1) + 112;
        v131 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_358[40] + 8) + ((uint64_t)*(uint16_u *)v130 << 3));
        v132 = (uint64_t)v131 & 0x1ffff;
        if (v132 == 0x1ffff) goto continue_b72;
        v133 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v131 >> 17) & 0x1f) << 3))));
        if (v133 == NULL) goto continue_b72;
        v134 = *(uint32_u *)(v133->f0x28_64 + (v132 << 2));
        if (((v134 >> 17) & 0x3ff) != v131 >> 22) goto continue_b72;
        v135 = v133->f0x30_32;
        if ((v134 & v135) != v135) goto continue_b72;
        v136 = v133->f0x0_64;
        if (v136 == 0) goto continue_b72;
        v137 = ((struct s_145045190_37 *)(*(ptr_u *)&local_358[40]));
        v138 = (void *)v137->f0x418_64;
        v139 = (void *)v137->f0x538_64;
        v140 = v136 + (uint32_t)v132 * v133->f0x8_32;
        v141 = v137->f0x414_32;
        if (v141 != 0) {
            v142 = v138;
            v143 = (uint64_t)v141 << 2;
            do {
                v144 = *(uint32_u *)(((char *)(v139)) + ((uint64_t)*(uint32_u *)v142 << 2));
                v145 = v144 & 0x1ffff;
                if (v145 == 0x1ffff) {
                    v146 = 0;
                } else {
                    v147 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v144 >> 17) & 0x1f) << 3))));
                    if (v147 == NULL) {
                        v146 = 0;
                    } else {
                        v148 = *(uint32_u *)(v147->f0x28_64 + ((uint64_t)v145 << 2));
                        v149 = ~v148 & v147->f0x30_32;
                        if (((v148 >> 17) & 0x3ff) != v144 >> 22) {
                            v150 = 0;
                        } else {
                            v150 = v149 == 0;
                        }
                        if (v150 == 0) {
                            v146 = 0;
                        } else {
                            v146 = v145 * v147->f0x8_32 + v147->f0x0_64;
                        }
                    }
                }
                if (v146 == v140) {
                    if ((~((uint64_t)v142 - (uint64_t)v138) & 0x3fffffffc) == 0) break;
                    goto continue_b72;
                }
                v142 = ((char *)(v142)) + 4;
                v143 = v143 - 4;
            } while (v143 != 0);
        }
        v151 = *(uint32_u *)(*(uint64_u *)&local_358[40] + 1188);
        if (v151 != 0) {
            v152 = *(ptr_u *)(*(uint64_u *)&local_358[40] + 1192);
            *(ptr_u *)&local_30c[4] = v152;
            v153 = (uint64_t)v151 << 2;
            do {
                v154 = *(uint32_u *)v152;
                *(ptr_u *)&local_358[56] = v152;
                v155 = *(uint32_u *)(((char *)(v139)) + (v154 << 2));
                v156 = (uint64_t)v155 & 0x1ffff;
                if (v156 == 0x1ffff) {
                    v157 = 0;
                } else {
                    v158 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v155 >> 17) & 0x1f) << 3))));
                    if (v158 == NULL) {
                        v157 = 0;
                    } else {
                        v159 = *(uint32_u *)(v158->f0x28_64 + (v156 << 2));
                        v160 = v158->f0x30_32;
                        v157 = (((v155 >> 22) ^ ((v159 >> 17) & 0x3ff)) | ((v159 & v160) ^ v160)) != 0 ? 0 : v158->f0x8_32 * (uint32_t)v156 + v158->f0x0_64;
                    }
                }
                v161 = *(ptr_u *)&local_358[56];
                if (v157 != v140) goto continue_145045b2a;
                v162 = (uint64_t)v161 - *(uint64_u *)&local_30c[4];
                if ((uint32_t)(v162 >> 2) == -1) break;
                v163 = *(ptr_u *)&local_30c[4];
                v164 = (uint32_t)(v162 >> 2);
                *(uint64_u *)&local_30c[12] = v164;
                v165 = *(uint32_u *)(((char *)(v163)) + (v164 << 2));
                *(uint64_u *)&local_358[56] = v165;
                v166 = *(uint32_u *)(((char *)(v139)) + (v165 << 2));
                v167 = (uint64_t)v166 & 0x1ffff;
                if (v167 == 0x1ffff) {
                    v168 = 0;
                } else {
                    v169 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v166 >> 17) & 0x1f) << 3))));
                    if (v169 == NULL) {
                        v168 = 0;
                    } else {
                        v170 = v169->f0x30_32;
                        v171 = *(uint32_u *)(v169->f0x28_64 + (v167 << 2));
                        v168 = (((v166 >> 22) ^ ((v171 >> 17) & 0x3ff)) | ((v171 & v170) ^ v170)) == 0 ? v169->f0x8_32 * (uint32_t)v167 + v169->f0x0_64 : 0;
                    }
                }
                if (v168 != v140) break;
                if (v141 == *(uint32_u *)*(uint64_u *)&local_358[48]) {
                    sub_14592d3e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_358[48])), (v141 > 1 ? v141 >> 1 : 1) + v141);
                    v172 = ((struct s_143162830_33 *)(*(ptr_u *)&local_358[40]));
                    v173 = v172->f0x414_32;
                    v138 = (void *)v172->f0x418_64;
                } else {
                    v173 = v141;
                }
                v174 = ((struct s_145045190_55 *)(*(ptr_u *)&local_358[40]));
                v174->f0x414_32 = (uint32_t)v173 + 1;
                *(uint32_u *)(((char *)(v138)) + (v173 << 2)) = *(uint64_u *)&local_358[56];
                v175 = v174->f0x4a4_32 - 1;
                if (v175 == (uint32_t)(v162 >> 2)) {
                    v176 = v162 >> 2;
                } else {
                    v177 = (void *)v174->f0x4a8_64;
                    *(uint32_u *)(((char *)(v177)) + (*(uint64_u *)&local_30c[12] << 2)) = *(uint32_u *)(((char *)(v177)) + ((uint64_t)v175 << 2));
                    v176 = v174->f0x4a4_32 - 1;
                }
                v174->f0x4a4_32 = v176;
                goto continue_b72;
            continue_145045b2a:
                v152 = ((char *)(v161)) + 4;
                v153 = v153 - 4;
            } while (v153 != 0);
        }
        v178 = *(uint32_u *)(*(uint64_u *)&local_358[40] + 1332);
        if (v178 != 0) {
            v179 = 0;
            for (;;) {
                v180 = *(uint32_u *)(((char *)(v139)) + v179);
                v181 = (uint64_t)v180 & 0x1ffff;
                if (v181 == 0x1ffff) break;
                v182 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v180 >> 17) & 0x1f) << 3))));
                if (v182 == NULL) break;
                v183 = *(uint32_u *)(v182->f0x28_64 + (v181 << 2));
                if (((v183 >> 17) & 0x3ff) != v180 >> 22) break;
                v184 = v182->f0x30_32;
                if ((v183 & v184) != v184 || v182->f0x0_64 == 0) break;
                v179 = v179 + 4;
                if ((uint64_t)v178 << 2 == v179) goto L_b126;
            }
            if ((uint32_t)(v179 >> 2) != -1) {
                if ((int32_t)(uint32_t)(v179 >> 2) < 0) {
                    v127 = *(uint64_u *)&local_358[40] + 4;
                    v128 = *(uint32_u *)v127;
                    *(uint32_u *)v127 = 0;
                    return v128;
                }
                v185 = v131;
                v186 = (uint32_t)(v179 >> 2) & 0x7fffffff;
                v187 = v179 >> 2;
                goto L_b115;
            }
        }
    L_b126:
        if (v178 >= *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_358[64] + 32) + (*(uint64_u *)&local_30c[20] << 1) + 1)) {
            v127 = *(uint64_u *)&local_358[40] + 4;
            v128 = *(uint32_u *)v127;
            *(uint32_u *)v127 = 0;
            return v128;
        }
        v188 = ((struct s_145045190_56 *)(*(ptr_u *)&local_358[40]));
        if (v178 != v188->f0x530_32) {
            v189 = v178;
            v190 = v178;
        } else {
            v191 = (v178 > 1 ? v178 >> 1 : 1) + v178;
            v139 = (void *)sub_144d9c140(4, (uint64_t)v191 << 2);
            v192 = v188->f0x534_32;
            if (v192 != 0) {
                memcpy(v139, ((void *)(v188->f0x538_64)), (uint64_t)v192 << 2);
            }
            v193 = v188->f0x538_64;
            if (v193 != 0) {
                sub_144d9c130(v193);
            }
            v188 = ((struct s_145045190_56 *)(*(ptr_u *)&local_358[40]));
            v188->f0x538_64 = (uint64_t)v139;
            v188->f0x530_32 = v191;
            v189 = v188->f0x534_32;
            v190 = v189;
        }
        v188->f0x534_32 = (uint32_t)v189 + 1;
        *(uint32_u *)(((char *)(v139)) + (v190 << 2)) = 0x1ffff;
        v185 = *(uint32_u *)(v188->f0x8_64 + ((uint64_t)*(uint16_u *)v130 << 3));
        v139 = (void *)v188->f0x538_64;
        v186 = v178;
        v187 = v178;
    L_b115:
        v194 = ((struct s_142988ca0_0 *)(*(ptr_u *)&local_358[40]));
        *(uint32_u *)(((char *)(v139)) + (v186 << 2)) = v185;
        v195 = v194->f0x414_32;
        if (v195 == v194->f0x410_32) {
            sub_14592d3e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_358[48])), (v195 > 1 ? v195 >> 1 : 1) + v195);
            v196 = *(uint32_u *)(*(uint64_u *)&local_358[40] + 1044);
        } else {
            v196 = v195;
        }
        v197 = ((struct s_143162830_33 *)(*(ptr_u *)&local_358[40]));
        v198 = (void *)v197->f0x418_64;
        v197->f0x414_32 = v196 + 1;
        if (v198 != NULL) {
            *(uint32_u *)(((char *)(v198)) + ((uint64_t)(uint32_t)v196 << 2)) = v187;
        }
    continue_b72:
        v129 = v129 + 1;
    } while (v129 < *(uint32_u *)&local_30c[32]);
    v127 = *(uint64_u *)&local_358[40] + 4;
    v128 = *(uint32_u *)v127;
    *(uint32_u *)v127 = 0;
    return v128;
}
