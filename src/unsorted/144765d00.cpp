#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144765d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140007340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003a110.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400580f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140321c30.h"
#include "unsorted/140430870.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1404d8000.h"
#include "unsorted/14050e400.h"
#include "unsorted/14052eac0.h"
#include "unsorted/14054f830.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407bd800.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/1408c6c90.h"
#include "unsorted/1408fcdf0.h"
#include "unsorted/1409cc560.h"
#include "unsorted/140a70230.h"
#include "unsorted/140c21230.h"
#include "unsorted/140cd9740.h"
#include "unsorted/140d6b460.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/14114da20.h"
#include "unsorted/141169ae0.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/1416ce740.h"
#include "unsorted/14179b2e0.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/1417cba00.h"
#include "unsorted/14199e6a0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141b68790.h"
#include "unsorted/141bdf310.h"
#include "unsorted/141d54c70.h"
#include "unsorted/14210f400.h"
#include "unsorted/142378d40.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/1424b7180.h"
#include "unsorted/14282df60.h"
#include "unsorted/14282f180.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/143065af0.h"
#include "unsorted/1440f8e70.h"
#include "unsorted/144734c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145008a70.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452fec40.h"
#include "unsorted/145307e30.h"
#include "unsorted/1454167c0.h"
#include "unsorted/14541a710.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456d5880.h"
#include "unsorted/14571cf20.h"
#include "unsorted/14573e450.h"
#include "unsorted/14586c490.h"
#include "unsorted/145919210.h"
#include "unsorted/145919330.h"
#include "unsorted/14591c270.h"
#include "unsorted/145a83ea0.h"
#include "unsorted/145babd50.h"
#include "unsorted/145e6dad0.h"

void class_146673230::vf31()
{
    struct s_144765d00_32 *v1;
    uint64_t v2, v13, v20;
    uint32_t v3, v4, v6, v7, v9, v11, v12, v15, v16, v18, v19, v21;
    struct s_144765d00_33 *v5;
    struct s_144765d00_34 *v8;
    struct s_144765d00_35 *v10;
    struct s_144765d00_36 *v14;
    struct s_144765d00_37 *v17;
    int8_t v22;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_144765d00_32 *)this->f0x10_64;
    if ((this->f0x178_8 & 6) == 0) {
        v2 = sub_144ef6160(v1);
        v3 = v1->f0x9c_32;
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_144db7b20(v3) ^ 1;
        }
        v5 = (struct s_144765d00_33 *)sub_145009180(v3);
        v6 = this->f0x178_32;
        if (((v5 == NULL) | !((v6 >> 10) & 1)) != 0) {
            v7 = 0;
        } else {
            v7 = ((uint32_t)v5->f0x4a_8 >> 3) & 1;
        }
        if (((v6 & 1) | (v7 | v4)) == 0) {
            sub_1447675b0(this);
        } else {
            v8 = (struct s_144765d00_34 *)sub_144ef6380(v1->f0x9c_32);
            if (v8 != NULL) {
                v9 = this->f0x148_32;
                if (v9 == 0x1ffff) {
                    sub_145babd50(this);
                } else {
                    v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) != 0) {
                        sub_145babd50(this);
                    } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                        sub_145babd50(this);
                    } else {
                        v13 = v10->f0x0_64;
                        if (v13 == 0) {
                            sub_145babd50(this);
                        } else if ((uint8_t)sub_140cd9b90(v8->f0x8_64, ((void *)(v13 + v11 * v10->f0x8_32))) == 0) {
                            if ((v8->f0x18_8 & 0x20) == 0) {
                                sub_1447675b0(this);
                            } else if ((v1->f0x37_8 & 1) != 0) {
                                sub_1447675b0(this);
                            } else {
                                sub_145babd50(this);
                            }
                        } else {
                            sub_145babd50(this);
                        }
                    }
                }
            } else {
                sub_1447675b0(this);
            }
        }
    }
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 384, 0);
    sub_145e6dad0(((struct s_1401774e0_36 *)(this)), 0, 1, 0);
    v14 = (struct s_144765d00_36 *)sub_141169b70(v1->f0x9c_32);
    if (v14 != NULL) {
        if ((uint8_t)sub_140c21230(v14->f0x12c_32) != 0) {
            v15 = (uint32_t)sub_1416ce810(v1->f0x9c_32);
            if ((uint8_t)sub_1447675a0(this->f0x1a8_8, this->f0x1e0_32) != 0) {
                v15 = (uint32_t)sub_142378d40(v1->f0x9c_32);
            }
            sub_1416ce830(v14->f0x12c_32, v15);
        }
        v16 = this->f0x148_32;
        if (v16 != 0x1ffff) {
            v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = v17->f0x0_64;
                if (v20 != 0) {
                    if ((uint8_t)sub_140cd9b90(v14->f0x8_64, ((void *)(v20 + v18 * v17->f0x8_32))) != 0) {
                        *(ptr_u *)local_48 = &local_50;
                        *(ptr_u *)&local_48[8] = (void *)sub_14474d4c0;
                        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                        local_50 = (uint64_t)v14;
                        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                    }
                }
            }
        }
    }
    v21 = this->f0x788_32;
    if (v21 != 0) {
        sub_14199eac0(v21);
        v22 = this->f0x78c_8;
        if (v22 != -1) {
            sub_1440f8e70((uint32_t)v22);
            sub_14199e930(this->f0x78c_8);
            this->f0x78c_8 = 255;
        }
    }
    return;
}

void class_146673230::vf59(uint64_t a2, struct s_142c39990_2 *a3)
{
    a3->f0x98_32 = !((this->f0x160_32 >> 9) & 1);
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
        return;
    }
    return;
}

int32_t class_146673230::vf118(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 3) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 2) {
                if (a3 == 1) {
                    sub_144766010(this);
                } else {
                    if (a3 == 2) {
                        v1 = 0;
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return v1;
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1456d5880(this);
                }
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144766010(struct class_146673230 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144766050(a1) != 0) {
        v1 = sub_14586ca60(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
        sub_145e6dad0(((struct s_1401774e0_36 *)(a1)), (uint8_t)v1, 1, 0); return;
    }
    return;
}

int32_t sub_144766050(struct class_146673230 *a1)
{
    uint32_t v1, v4;
    struct s_144766050_32 *v2;
    uint64_t v3;

    v1 = a1->f0x178_32;
    if ((v1 >> 11) & 1) {
        return 0;
    }
    v2 = (struct s_144766050_32 *)sub_141b68790(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((v2->f0xc0_8 & 2) != 0) {
            return v4;
        }
        if ((uint8_t)sub_14210f400(v2, 1) != 0) {
            return v4;
        }
        v3 = a1->f0x178_32;
    }
    if ((int8_t)v3 <= -1) {
        if (a1->f0x1f8_f32 >= *(float_u *)&g_149e44d0c) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t sub_1447660c0(void *a1)
{
    return ((uint64_t)(sub_140d90cc0(((struct class_1461f5dd0 *)(((char *)(a1)) + 816)))));
}

void sub_1447660d0(struct class_146673230 *a1, struct s_1447667f0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8, v15, v16, v17, v19, v34, v39, v43, v44, v46, v47, v57;
    uint32_t v2, v12, v13, v21, v24, v25;
    struct s_1447660d0_33 *v3;
    bool v7, v18;
    void *v9, *v11, *v20, *v27, *v31, *v40, *v48, *v56;
    struct class_1466736f0 *v10;
    struct s_1447660d0_32 *v14;
    struct s_1450caf90_0 *v22, *v26;
    struct s_1447660d0_34 *v23;
    v256_t v28, v29, v30, v32, v41, v42, v45, v49, v50, v51, v52, v53, v55, v58;
    int32_t v33;
    uint16_t v35, v36, v37, v38;
    uint128_t v54;

    v1 = sub_1447667f0(((struct s_1401774e0_36 *)(a1)), a2);
    v2 = a1->f0x178_32;
    if ((uint8_t)v1 == 0) {
        if (!((v2 >> 8) & 1)) {
            a1->f0x178_32 = v2 | 0x100;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct class_1466736f0 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v10);
                }
                ((struct class_146673c30 *)((struct class_146673c30 *)v10))->ctor();
                v11 = ((char *)((void *)v10)) + 304;
                v12 = *(uint16_u *)v11;
                v13 = (uint32_t)a1->f0x160_16 & 8;
                if ((uint8_t)(v13 >> 3) == (uint8_t)((v12 & 4) >> 2)) goto L_b19;
                *(uint16_u *)v11 = (v13 >> 1) | (v12 & 0xfffffffb);
                goto L_b19;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    if ((int8_t)v2 >= 0) {
        a1->f0x178_32 = v2 | 0x80;
    }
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
            v10 = ((struct class_1466736f0 *)(((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15));
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v10);
            }
            v21 = a1->f0x148_32;
            if (v21 == 0x1ffff) {
                v22 = NULL;
            } else {
                v23 = ((struct class_146673c30 *)(*(ptr_u *)&g_14abb6918));
                v24 = v21 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) != 0) {
                    v22 = NULL;
                } else {
                    if ((v25 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                        v26 = (struct s_1450caf90_0 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
                        ((struct class_146674170 *)((struct class_146674170 *)v10))->ctor(v26, 0);
                        goto L_b19;
                    }
                    v22 = NULL;
                }
            }
            ((struct class_146674170 *)((struct class_146674170 *)v10))->ctor(v22, 0);
            goto L_b19;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
L_b19:
    v27 = ((char *)((void *)a1)) + 528;
    v28 = *(v256_u *)v27;
    v29 = *(v256_u *)(((char *)((void *)a1)) + 560);
    v30 = *(v256_u *)(((char *)((void *)a1)) + 592);
    v31 = ((char *)((void *)v10)) + 336;
    *(v256_u *)(((char *)((void *)v10)) + 432) = *(v256_u *)(((char *)((void *)a1)) + 624);
    *(v256_u *)(((char *)((void *)v10)) + 400) = v30;
    *(v256_u *)(((char *)((void *)v10)) + 368) = v29;
    *(v256_u *)v31 = v28;
    v10->f0x1d0_8 = a1->f0x290_8;
    v10->f0x1d4_32 = a1->f0x294_32;
    v32 = *(v256_u *)(((char *)((void *)a1)) + 692);
    *(v256_u *)(((char *)((void *)v10)) + 472) = *(v256_u *)(((char *)((void *)a1)) + 664);
    *(v256_u *)(((char *)((void *)v10)) + 500) = v32;
    if (v31 != v27) {
        v33 = a1->f0x2e4_32;
        v10->f0x224_32 = v33;
        if (v33 != 0) {
            v34 = 0;
            do {
                *(uint32_u *)(((char *)((void *)v10)) + v34 + 532) = *(uint32_u *)(((char *)((void *)a1)) + v34 + 724);
                v34 = v34 + 4;
            } while ((uint64_t)((int64_t)v33 << 2) != v34);
        }
    }
    if ((void *)&v10->f0x228_64 != &a1->f0x2e8_64) {
        v35 = v10->f0x230_16;
        v36 = a1->f0x2f0_16;
        if (v35 == v36 || v10->f0x232_16 == 0) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = v10->f0x228_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = v10->f0x230_16;
                v38 = a1->f0x2f0_16;
            }
        }
        if (v37 != v38) {
            v10->f0x230_16 = v38;
            v10->f0x232_16 = v38;
            if (v38 == 0) {
                v10->f0x228_64 = 0;
                goto L_b39;
            }
            v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
            v41 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v38 + 0x3fffffffffffffff;
            v44 = v43 & 0x3fffffffffffffff;
            v45 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v46 = 0;
            v47 = 0;
            do {
                v48 = ((char *)(v40)) + v46;
                v49 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                v50 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 24), (uint128_t)((uint64_t)v48 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 16), (uint128_t)((uint64_t)v48 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 8), (uint128_t)((uint64_t)v48 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)((uint64_t)v48 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v42);
                v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v42);
                v54 = (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51)));
                v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v40,   v47,   0,   trunc128_256(v55),   0,   extract128_256(v55, 128));
                v47 = v47 + 8;
                v46 = v46 + 32;
            } while (v44 - ((uint32_t)v43 & 7) + 8 != v47);
            v10->f0x228_64 = (uint64_t)v40;
            v38 = v10->f0x230_16;
        } else {
            v40 = (void *)v10->f0x228_64;
        }
        if (v38 != 0) {
            v56 = (void *)a1->f0x2e8_64;
            v57 = 0;
            do {
                *(uint32_u *)(((char *)(v40)) + v57) = *(uint32_u *)(((char *)(v56)) + v57);
                v57 = v57 + 4;
            } while ((uint32_t)v38 << 2 != v57);
        }
    }
L_b39:
    v58 = *(v256_u *)(((char *)((void *)a1)) + 760);
    *(v256_u *)(((char *)((void *)v10)) + 592) = *(v256_u *)(((char *)((void *)a1)) + 784);
    *(v256_u *)(((char *)((void *)v10)) + 568) = v58;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 624)), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 816)));
    memcpy(((char *)((void *)v10)) + 640, ((char *)((void *)a1)) + 832, 157);
    v10->f0x4e0_8 = 0;
    v10->f0x4dc_32 = a1->f0x784_32;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0); return;
}

int32_t sub_144766620(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v12, v13, v14, v16, v17;
    struct s_144766620_32 *v3;
    struct s_144766620_33 *v8;
    bool v11;
    struct s_144766620_34 *v15;

    v1 = *(uint32_u *)&g_149e44d18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_146d77fb8;
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (((v4 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 0;
    }
    v6 = *(uint32_u *)&g_149e44d1c;
    if (v6 == 0) {
        return 1;
    }
    v7 = *(uint32_u *)&g_146d77fbc;
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 1;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if (((v9 >> 17) & 0x3ff) != v7 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10) || v8->f0x0_64 == 0) {
        return 1;
    }
    v11 = v6 > v1;
    v12 = v11 ? v6 : v1;
    v13 = *(uint32_u *)&g_149e44d20;
    if (v13 == 0) {
        return 2;
    }
    v14 = *(uint32_u *)&g_146d77fc0;
    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return 2;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
    if (((v16 >> 17) & 0x3ff) != v14 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17) || v15->f0x0_64 == 0) {
        return 2;
    }
    return (v13 > v12 ? v13 : v12) > a1 ? (v13 <= v12 ? (uint32_t)v11 : 2) : 255;
}

void sub_1447667a0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 <= 2) {
        v1 = (uint32_t)a1 << 2;
        *(uint32_u *)(g_149e44d18 + v1) = a2;
        *(uint32_u *)(g_146d77fb8 + v1) = a3;
    }
    return;
}

void sub_1447667d0(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146674790 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_1447667f0(struct s_1447667f0_0 *a1, struct s_1447667f0_1 *a2)
{
    uint64_t rbx;
    struct s_144ef62d0_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    v2 = sub_144ef62d0(v1, 0);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        v4 = ((uint64_t)(sub_144ef6110(a2->f0x9c_32)));
        if (v4 != 0) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v4))))) + 9) & 0x10) != 0) {
                return v3;
            }
        }
        v3 = (rbx & 0xffffffffffffff00) | (a1->f0x160_8 & 1);
    }
    return v3;
}

struct class_146673c30 *class_146673c30::ctor()
{
    ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->ctor();
    this->vt = ((struct class_146673c30_vtbl *)((void *)&g_146673c30));
    this->f0x100_64 = (uint64_t)&g_1466740d0;
    this->f0x108_64 = (uint64_t)&g_1466740f0;
    *(uint128_t *)(((char *)((void *)this)) + 1264) = 0;
    this->f0x500_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c4;
    if ((*(uint8_t *)&g_14a955048 & 0x10) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x10;
    }
    if ((*(uint8_t *)&g_14a9550c8 & 0x10) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x10;
    }
    return this;
}

void class_146673c30__deleting_dtor_thunk(void *a1, uint32_t a2)
{
    ((struct class_146673c30 *)((struct class_146673c30 *)((uint64_t)a1 - 264)))->deleting_dtor(a2); return;
}

struct class_146673c30 *class_146673c30::deleting_dtor(uint32_t a2)
{
    struct s_1447668f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_1447669c0(struct s_1447669c0_0 *a1, struct s_1447669c0_1 *a2)
{
    uint32_t v1, v3;
    uint16_t v2;

    v1 = a2->f0x10_32;
    v2 = a1->f0x30_16;
    if (((uint8_t)v2 & 4) == 0) {
        v3 = v1 - 226;
        if (v3 > 34 || !(((uint64_t)0x600000001 >> ((uint64_t)v3 & 0x3f)) & 1)) {
            if (v1 == 79) {
                return VCALL(&a1->f0x8_64, 3)(((char *)((void *)a1)) + 8, a2, v1);
            }
            if (v1 != 165) {
                return 7;
            }
        }
        a1->f0x30_16 = v2 | 4;
        return 7;
    }
    if (v1 != 79) {
        return 7;
    }
    return VCALL(&a1->f0x8_64, 3)(((char *)((void *)a1)) + 8, a2, v1);
}

int32_t class_1466736f0::vf118(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint32_t)this->vt->vf102(this)   == 3) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 != 3) {
            if (a2 == 2) {
                if (a3 == 1) {
                    this->sub_144766e10();
                } else {
                    if (a3 == 2) {
                        v1 = 0;
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return v1;
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    this->sub_145919210();
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144766dd0(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    this->vt->vf145(this);
                }
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return v1;
}

void class_1466736f0::vf133(void *a2)
{
    struct s_141bdf310_0 *v1;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x320_64)));
    if (v1 != NULL) {
        *(uint8_t *)a2 = (uint32_t)sub_141bdf310(v1) != 0;
    }
    return;
}

int32_t class_1466736f0::vf134()
{
    uint64_t rsi;
    struct s_144766b00_32 *v1;
    struct s_144766b00_33 *v2;
    uint16_t v3, v7;
    uint64_t v4, v9, v11, v14, v15;
    uint32_t v5;
    bool v6;
    int32_t v8, v10, v13;
    struct s_144766b00_35 *v12;
    struct s_144766b00_34 *v16;
    float v17;
    uint8_t local_178[304];

    v1 = (struct s_144766b00_32 *)this->f0x10_64;
    v2 = (struct s_144766b00_33 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)this)) + 816)));
    v3 = this->f0x36c_16;
    v4 = sub_1407bdfb0(v3);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = v2 == NULL;
    if ((v6 & (uint8_t)v4) != 0) {
        return v5;
    }
    v7 = this->f0x130_16;
    if ((int8_t)v7 < 0) {
        v8 = this->f0x68_32;
        if (v8 < 1) {
            return v5;
        }
        v9 = (int64_t)v8 + 1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)((void *)this)) + (v9 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_178 + ((int64_t)v10 << 3) + 40) = v11;
                v10 = v10 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
        if (v10 == 0) {
            return v5;
        }
        for (;;) {
            v12 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v10 << 3) + 32)));
            if ((v12->f0xd0_32 & 0x7ff) == 354) break;
            v13 = v12->f0x68_32;
            v10 = v10 - 1;
            if (v13 < 1) goto continue_b27;
            v14 = (int64_t)v13 + 1;
            do {
                v15 = *(uint64_u *)(((char *)((void *)v12)) + (v14 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v10 << 3) + 40) = v15;
                    v10 = v10 + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
        continue_b27:
            if (v10 == 0) {
                return v5;
            }
        }
    }
    if (!v6 && v1 != NULL && ((uint32_t)v7 & 0x10) != 0) {
        v16 = (struct s_144766b00_34 *)v2->f0x3f0_64;
        if (v16 != NULL && (v16->f0x3a_8 & 0x10) != 0) {
            if ((uint8_t)sub_1408c6c90(v1->f0x30_8, v1->f0x9c_32) != 0) {
                return v5;
            }
            v4 = (uint32_t)v4;
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    v17 = this->f0xd4_f32;
    if ((!(v17 > 0.5f) | (uint8_t)v4) == 0) {
        if ((uint8_t)sub_1404d8aa0(v3) == 0 && (this->f0x338_32 != 1 || v17 > 5.0f)) {
            return v5;
        }
    }
    return 0;
}

int32_t class_1466736f0::vf146()
{
    float v1;
    uint64_t v2;

    if ((uint8_t)sub_144fb28c0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = this->f0xd4_f32;
        if (as_f32((uint32_t)this->vt->vf142(this)) > v1) {
            return 0;
        }
    }
    sub_145919330(this);
    if ((this->f0x130_8 & 4) == 0) {
        if ((uint8_t)sub_1417cba00(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
            v2 = 1;
            sub_14546c910(((struct s_1401774e0_36 *)(this)), v2);
            return 0;
        }
    }
    v2 = 2 - (uint32_t)(uint8_t)sub_144766d40(*(uint32_u *)(this->f0x10_64 + 156));
    sub_14546c910(((struct s_1401774e0_36 *)(this)), v2);
    return 0;
}

int8_t sub_144766d40(uint32_t a1)
{
    struct s_144766d40_32 *v1;
    struct s_144766d40_33 *v2;
    uint32_t v3;
    struct s_144766d40_34 *v4;

    v1 = (struct s_144766d40_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144766d40_33 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 114);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x6a0_32;
    if ((uint8_t)sub_1454167c0(v2->f0xd0_32, v3, 0) == 0) {
        if ((uint8_t)sub_1408fcff0(v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_144766d40_34 *)sub_144fbf8e0(a1);
    if (v4 != NULL) {
        if ((int32_t)v4->f0x1c_32 > 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144766db0(void *a1)
{
    struct s_144766db0_32 *v1;

    v1 = (struct s_144766db0_32 *)sub_14282f180(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (v1 != NULL) {
        v1->f0x18_8 = v1->f0x18_8 | 4;
    }
    return;
}

void sub_144766dd0(struct class_1466736f0 *a1)
{
    uint64_t v1;

    if ((uint32_t)a1->vt->vf102(a1)   != 2) {
        return;
    }
    v1 = a1->vt->vf102(a1);
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), (uint32_t)v1); return;
}

void class_1466736f0::sub_144766e10()
{
    void *v1;
    struct s_1452dfc40_1 *v2;
    uint16_t v3;
    uint64_t v4;

    v1 = ((char *)((void *)this)) + 816;
    sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    if ((this->f0x130_8 & 8) == 0) {
        v2 = (struct s_1452dfc40_1 *)sub_140d90cc0(((struct class_1461f5dd0 *)(v1)));
        if (v2 != NULL) {
            sub_14020d670(((struct s_1401774e0_36 *)(this)), v2, 0);
            v3 = this->f0x130_16;
            if (((uint8_t)v3 & 8) == 0) {
                this->f0x130_16 = v3 | 8;
            }
        }
    }
    if ((uint8_t)this->vt->vf134(this)   != 0) {
        v4 = this->vt->vf102(this);
        sub_14546c910(((struct s_1401774e0_36 *)(this)), (uint32_t)v4); return;
    }
    if ((uint8_t)sub_14210f400(((struct s_1401774e0_36 *)(this)), 1) == 0) {
        return;
    }
    sub_141d54c70(((struct s_1401774e0_36 *)(this)), 0, 0, 0); return;
}

uint128_t class_1466736f0::sub_144766ec0()
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    float v5, v7;
    uint128_t v6;

    if ((this->f0x130_8 & 0x10) != 0) {
        return sub_14546c910(((struct s_1401774e0_36 *)(this)), 3);
    }
    if ((uint8_t)sub_144766d40(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        if (2500.0f >= this->f0xd4_f32) {
            return 0x451c4000;
        }
    }
    v1 = sub_144fd53c0();
    v2 = this->f0x4d8_32;
    if ((uint32_t)sub_144dc06d0(v2, (uint32_t)v1) > 0x240c83ff) {
        v3 = 2;
    } else {
        v4 = sub_144fd53c0();
        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(v2, (uint32_t)v4);
        v6 = this->vt->vf138(this, (uint32_t)v4);
        v7 = as_f32((uint32_t)v6) * 1000.0f;
        if (!(v5 > v7)) {
            return insert128(v6, as_u32(v7), 0, 32);
        }
        v3 = 2;
    }
    return sub_14546c910(((struct s_1401774e0_36 *)(this)), v3);
}

void class_146673c30__deleting_dtor_thunk_2(void *a1, uint32_t a2)
{
    ((struct class_146673c30 *)((struct class_146673c30 *)((uint64_t)a1 - 256)))->deleting_dtor(a2); return;
}

struct class_146673c30 *class_146673c30::vf4()
{
    struct s_144766f90_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146673c30 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146673c30 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146673c30 *)(v8))->ctor();
            sub_14591c4d0(((struct class_1466736f0 *)(v8)), ((struct class_1466736f0 *)(this)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_146673c30::vf132()
{
    struct s_144767030_32 *v1;
    struct s_144767030_33 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_144767030_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)this)) + 816)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144767030_33 *)sub_1409cc960(((struct class_1463c0040 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)));
    if (v2 != NULL) {
        v3 = v2->f0x290_32;
        v4 = 1;
        if (v3 == 4 || v3 == 7) {
            return v4;
        }
        return (v3 == 8) | (v3 == 21);
    }
    return 0;
}

void class_146673c30::vf136(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v8, v9, v16;
    struct s_144767090_33 *v2;
    uint64_t v4;
    struct s_14573e640_0 *v6;
    struct s_1452dfc40_1 *v7;
    uint16_t v10;
    uint128_t v11;
    v256_t v12, v13, v14, v15;
    uint8_t local_238[136];
    uint8_t local_1a8[100];
    uint8_t local_138[136];
    uint8_t local_a8[100];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144767090_33 *)sub_144767410(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0x531_8 & 1) == 0) {
        v3 = 0;
    } else if ((uint32_t)((struct class_1463c0050 *)((struct class_1463c0050 *)v2))->vf35() != 8) {
        v3 = 0;
    } else {
        v4 = sub_144da10f0(v1);
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (int32_t)(v2->f0xd0_32 << 18) >> 29;
            if ((uint32_t)((int32_t)(this->f0xd0_32 << 18) >> 29) != v5) {
                v3 = 0;
            } else {
                v6 = ((struct s_140082520_32 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 1616)));
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v7 = (struct s_1452dfc40_1 *)sub_14573e640(v6, v2);
                    if (v7 != NULL) {
                        sub_14573e630(((struct s_1401774e0_36 *)(this)), v7);
                        v8 = this->f0x130_32;
                        if (((uint8_t)~v8 & 0x88) != 0) {
                            this->f0x130_16 = v8 | 0x88;
                        }
                        this->f0xca_8 = this->f0xca_8 | 2;
                        v3 = 1024;
                    } else {
                        v3 = 0;
                    }
                }
            }
        }
    }
    sub_140d92eb0(((struct s_140c13470_0 *)(local_238)), 7, 11);
    *(uint32_u *)&local_238[120] = *(uint32_u *)&local_238[120] | 0x4280210;
    *(uint8_t *)&local_238[83] = 1;
    *(uint8_t *)&local_238[85] = 1;
    v9 = this->f0xd0_32;
    if ((v9 & 0x3800) != 2048) {
        v10 = this->f0x130_16;
        if (((uint8_t)v10 & 8) == 0) {
            this->f0x130_16 = v10 | 8;
        }
    } else {
        *(uint32_u *)&local_1a8[84] = (int32_t)(v9 << 14) >> 28;
        *(uint8_t *)&local_238[80] = 0;
    }
    v11 = *(uint128_u *)&local_238[12];
    v12 = *(v256_u *)&local_238[32];
    *(uint64_u *)local_138 = *(uint64_u *)local_238;
    *(uint32_u *)&local_138[8] = *(uint32_u *)&local_238[8];
    *(uint128_u *)&local_138[12] = v11;
    *(v256_u *)&local_138[32] = v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(v256_u *)&local_238[72];
    v14 = *(v256_u *)&local_238[104];
    *(uint64_u *)&local_138[64] = *(uint64_u *)&local_238[64];
    *(v256_u *)&local_138[72] = v13;
    *(v256_u *)&local_138[104] = v14;
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(local_1a8)));
    v15 = *(v256_u *)&local_1a8[64];
    *(uint32_u *)&local_a8[96] = *(uint32_u *)&local_1a8[96];
    *(v256_u *)&local_a8[64] = v15;
    sub_14179b2e0(((struct class_1461f5dd0 *)(((char *)((void *)this)) + 816)), a2, ((struct s_14179b2e0_2 *)(local_138)), v3);
    v16 = this->f0x130_32;
    if (!((v16 >> 8) & 1)) {
        this->f0x130_16 = v16 | 0x100;
    }
    return;
}

float class_146673c30::vf137()
{
    if ((this->f0x130_8 & 4) == 0) {
        return *(float_u *)&g_149e44d38;
    }
    return 0.0f;
}

float class_146673c30::vf138()
{
    if ((this->f0x130_8 & 4) == 0) {
        return *(float_u *)&g_149e44d3c;
    }
    return 0.0f;
}

float class_146673c30__vf139(void)
{
    return *(float_u *)&g_149e44d40;
}

float class_146673c30__vf140(void)
{
    return *(float_u *)&g_149e44d44;
}

float class_146673c30__vf141(void)
{
    return *(float_u *)&g_149e44d48;
}

float class_146673c30__vf142(void)
{
    return *(float_u *)&g_149e44d4c;
}

int32_t class_146673c30__vf143(void)
{
    return *(uint32_u *)&g_149e44d50;
}

int32_t class_146673c30::vf144()
{
    return sub_145a83fc0(((struct s_1400016d0_33 *)(this->f0x10_64)));
}

int32_t class_146673c30::vf146()
{
    uint64_t v1;

    if ((uint8_t)sub_144fb28c0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        if (*(float_u *)&g_149e44d4c > this->f0xd4_f32) {
            return 0;
        }
    }
    sub_145919330(((struct class_1466736f0 *)(this)));
    if ((uint8_t)sub_1417cba00(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        v1 = 1;
    } else {
        v1 = 2 - (uint32_t)(uint8_t)sub_144766d40(*(uint32_u *)(this->f0x10_64 + 156));
    }
    sub_14546c910(((struct s_1401774e0_36 *)(this)), v1);
    return 0;
}

void *class_146673c30::vf147(void *a2)
{
    sub_1424b7180(a2, ((struct s_1400016d0_33 *)(this->f0x10_64)));
    return a2;
}

void *sub_144767410(uint32_t a1)
{
    struct s_144767410_32 *v1;

    v1 = (struct s_144767410_32 *)sub_140d6b730(a1, 0, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_1463c0040 *)(v1->f0x1e0_64)), 0) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_144767410_32 *)sub_14114eb90(a1, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_1463c0040 *)(v1->f0x1e0_64)), 0) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_144767410_32 *)sub_14114eb90(a1, 1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_1463c0040 *)(v1->f0x1e0_64)), 0) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

void class_146674170__deleting_dtor_thunk(void *a1, uint32_t a2)
{
    ((struct class_146674170 *)((struct class_146674170 *)((uint64_t)a1 - 264)))->deleting_dtor(a2); return;
}

void class_146674170__deleting_dtor_thunk_2(void *a1, uint32_t a2)
{
    ((struct class_146674170 *)((struct class_146674170 *)((uint64_t)a1 - 256)))->deleting_dtor(a2); return;
}

float class_146674170::vf137()
{
    if ((this->f0x130_8 & 4) == 0) {
        return *(float_u *)&g_149e44d70;
    }
    return 0.0f;
}

float class_146674170::vf138()
{
    if ((this->f0x130_8 & 4) == 0) {
        return *(float_u *)&g_149e44d74;
    }
    return 0.0f;
}

float class_146674170__vf140(void)
{
    return *(float_u *)&g_149e44d7c;
}

float class_146674170__vf141(void)
{
    return *(float_u *)&g_149e44d80;
}

float class_146674170__vf142(void)
{
    return *(float_u *)&g_149e44d84;
}

void *class_146674170::vf147(void *a2)
{
    uint8_t local_40[55];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint128_u *)&local_40[8] = 0;
    *(uint64_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[32] = 0x323252b0ffffffff;
    *(uint64_u *)&local_40[45] = 0;
    *(uint64_u *)&local_40[40] = 0;
    *(uint16_u *)&local_40[53] = 1;
    *(uint8_t *)&local_40[49] = 1;
    sub_1424af720(a2, ((struct s_140a2edc0_3 *)(local_40)));
    return a2;
}

int8_t sub_1447675a0(uint8_t a1, uint32_t a2)
{
    return (a2 == 3) & a1;
}

void sub_1447675b0(struct class_146673230 *a1)
{
    uint32_t v1, v3;
    uint16_t v2;
    struct s_1447675b0_34 *v4;

    v1 = a1->f0x178_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x178_32 = v3;
        v2 = v3;
    }
    if ((v2 >> 10) & 1 && (a1->f0x161_8 & 4) != 0) {
        v4 = (struct s_1447675b0_34 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1616))), 402);
        if (v4 != NULL) {
            v4->f0x35c_8 = v4->f0x35c_8 | 0x80;
        }
    }
    return;
}
