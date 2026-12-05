#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ee790.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c0340.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140178180.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14020c490.h"
#include "unsorted/140531240.h"
#include "unsorted/1406d7320.h"
#include "unsorted/1407f32f0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140b44ec0.h"
#include "unsorted/140c8dcd0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/14114da20.h"
#include "unsorted/141416b90.h"
#include "unsorted/1414fb130.h"
#include "unsorted/141585ba0.h"
#include "unsorted/1417880e0.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/1418281b0.h"
#include "unsorted/141934090.h"
#include "unsorted/141a4bf80.h"
#include "unsorted/142d46840.h"
#include "unsorted/1438be180.h"
#include "unsorted/1446322a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71090.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144f98320.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fce000.h"
#include "unsorted/145049640.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145255c10.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"
#include "unsorted/145440dc0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1456edd50.h"
#include "unsorted/1457c4220.h"
#include "unsorted/1457d9b90.h"
#include "unsorted/1457d9bd0.h"
#include "unsorted/1457d9c10.h"
#include "unsorted/145815a70.h"
#include "unsorted/145bb5520.h"
#include "unsorted/145d98510.h"

int32_t class_146516590::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1457d9b90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1418ef110(this);
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438beb20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bead0(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_1418eec20(this);
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_1418eef50(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_1418ee910(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1457d9bd0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457d9c10(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_1438bed50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438beb80(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bee10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438beda0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_1438bf110(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1438bf060(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bee20(this);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1418ee910(struct class_146516590 *a1)
{
    uint32_t v1, v2;

    sub_1414fb660(((struct s_1414fb660_0 *)(((char *)((void *)a1)) + 816)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1418eead0(a1);
    if ((uint8_t)sub_1418ee9e0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1418eea60(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1418ee9b0(a1) != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e72530(v1) != 0) {
        if ((uint8_t)sub_1418eee80(a1) != 0) {
            return;
        }
        v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    } else {
        v2 = v1;
    }
    if ((uint8_t)sub_1418eea10(v2, a1->f0x2f8_8) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    return;
}

int8_t sub_1418ee9b0(struct class_146516590 *a1)
{
    uint64_t v1;

    v1 = a1->f0x2d0_64;
    if (v1 != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5);
    }
    return v1 != 0;
}

int8_t sub_1418ee9e0(struct class_146516590 *a1)
{
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return 0;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    return 1;
}

int8_t sub_1418eea10(uint32_t a1, uint8_t a2)
{
    struct s_1418eea10_32 *v1;
    uint8_t v2;
    uint32_t local_1c;

    v1 = (struct s_1418eea10_32 *)sub_144fa1860(a1);
    if (v1 == NULL || (v1->f0x1580_8 & 2) == 0) {
        sub_1400c0340(&local_1c, a1);
        v2 = !((local_1c >> 14) & 1) & a2;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1418eea60(struct class_146516590 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(v1) != 0 && a1->f0x300_32 != 5) {
        v2 = a1->f0x2f4_32;
        if (v2 == 0) {
            return 0;
        }
        if ((uint32_t)sub_1406d7320(v2) < 2001) {
            return 0;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7);
    return 1;
}

void sub_1418eead0(struct class_146516590 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v12, v13, v14;
    struct s_1418eead0_32 *v5;
    struct s_1418eead0_33 *v9;
    struct s_1418eead0_34 *v10;
    struct s_1418eead0_35 *v11;
    void *v15;
    uint8_t local_138[296];

    if ((a1->f0xca_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = ((struct s_1418eead0_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 207) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b19;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b19:
        if (v3 == 0) {
            return;
        }
    }
    v9 = (struct s_1418eead0_33 *)a1->f0x10_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_144ef6160(v9) != 0) {
            v10 = (struct s_1418eead0_34 *)sub_144ef6310(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_1418eead0_35 *)sub_144fce000(v10->f0x14_32);
                if (v11 != NULL) {
                    if ((uint8_t)VCALL(v11, 3)(v11)   != 0) {
                        v12 = sub_1456edd50(((struct s_1402cd330_0 *)(v11)), 0);
                        v13 = v5->f0x7b8_64;
                        if ((uint8_t)v12 == (uint8_t)(((uint32_t)v13 >> 30) & 1)) {
                            return;
                        }
                        v14 = (uint32_t)(uint8_t)v12 << 30;
                        v15 = ((char *)((void *)v5)) + 1976;
                        *(uint64_u *)v15 = (v13 & 0xffffffffbfffffff) | v14;
                        return;
                    }
                }
            }
        }
    }
    v13 = v5->f0x7b8_64;
    if ((v13 >> 30) & 1) {
        v14 = 0;
        v15 = ((char *)((void *)v5)) + 1976;
        *(uint64_u *)v15 = (v13 & 0xffffffffbfffffff) | v14;
    }
    return;
}

void sub_1418eec20(struct class_146516590 *a1)
{
    void *v1;
    struct s_1418eec20_32 *v2;
    uint8_t local_14[4];

    sub_1414fb660(((struct s_1414fb660_0 *)(((char *)((void *)a1)) + 816)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((a1->f0x2f8_8 & 8) != 0) {
        v1 = (void *)a1->f0x28_64;
        if (((v1 == NULL) | (a1->f0x68_32 < 2)) == 0) {
            VCALL(v1, 6)(v1, 0, 0, local_14);
        }
    }
    v2 = (struct s_1418eec20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1418eea60(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1418ee9b0(a1) != 0) {
        return;
    }
    if ((uint32_t)sub_1418eecc0(v2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
            if ((uint8_t)sub_1418eee80(a1) == 0) {
                sub_1418eedc0(a1);
            }
        }
    }
    return;
}

int32_t sub_1418eecc0(uint32_t a1)
{
    struct s_1418eecc0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1418eecc0_32 *)sub_144db7b80(a1);
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 == NULL) {
        v3 = v2;
    } else {
        v3 = v2 - *(uint32_u *)(v1->f0x20_64 + 172);
    }
    return v3;
}

int32_t sub_1418eecf0(struct s_1418eecf0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    struct s_1418eecf0_32 *v2;
    struct s_144e409c0_0 *v3;
    uint128_t v5, v6, v7;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1418eecf0_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e409c0_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        sub_144e409c0(v3, &local_38);
        v5 = v_shuffle32x4(v_fmul32x4(local_38, *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) > 3.0f) {
            return 0;
        }
        v4 = a1->f0x9c_32;
    }
    if (a2 == 0) {
        if ((uint32_t)sub_144e23940(v4) != 3) {
            return 0;
        }
    }
    if ((uint8_t)sub_145440dc0(v4) == 0) {
        return sub_140c8dcd0(a1, v2, 0x1654bd74);
    }
    return 0;
}

void sub_1418eedc0(struct class_146516590 *a1)
{
    struct s_1418eedc0_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;
    struct s_140a00f00_0 *v6;

    v1 = (struct s_1418eedc0_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x5b5deaed) != 0) {
            return;
        }
    }
    v3 = a1->f0x2f8_8;
    if ((v3 & 2) != 0) {
        v4 = v3;
    } else {
        v5 = v3 | 2;
        v4 = v5;
        a1->f0x2f8_8 = v5;
        v6 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                sub_141586030(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                v4 = a1->f0x2f8_8;
            }
        }
    }
    if ((uint8_t)sub_1418eea10(*(uint32_u *)(a1->f0x10_64 + 156), v4) == 0) {
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
}

int8_t sub_1418eee80(struct class_146516590 *a1)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    struct s_1418eee80_33 *v3;
    struct s_140066b50_0 *v5;
    uint128_t v7;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1418eee80_33 *)sub_144db7b80(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1401781c0(v3->f0x14_32) == 0) {
        return 0;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    v6 = sub_140066b50(v5, 0x8f39024a);
    v7 = sub_1401ff510(v5, 0x4b2c17ec);
    if ((uint8_t)v6 == 0) {
        if (!(1.0f > as_f32((uint32_t)v7))) {
            return 0;
        }
    } else {
        v8 = sub_144e72530(*(uint32_u *)v1);
        if (!(1.0f > as_f32((uint32_t)v7))) {
            return 0;
        }
        if ((uint8_t)v8 == 0) {
            return 0;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4);
    return 1;
}

void sub_1418eef50(struct class_146516590 *a1)
{
    struct s_1418eef50_32 *v1;
    struct class_14665a3f0 *v2;
    struct s_1418eef50_33 *v3;
    uint64_t v4, v5, v6, v8, v18;
    bool v7;
    void *v9, *v10;
    uint32_t v11, v12, v13, v16, v17;
    struct s_145224ba0_1 *v14;
    struct s_1418eef50_34 *v15;

    v1 = (struct s_1418eef50_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) == 0) {
        v2 = (struct class_14665a3f0 *)sub_1446322a0();
        v2->f0x20_8 = v2->f0x20_8 | 0x10;
        sub_1417880e0(v1, ((struct class_1466597a0 *)(v2)));
        v2->vt->vf0(v2, 1);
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
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v10))->ctor(3, 2);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
            if (a1->f0x33c_32 != 2) {
                a1->f0x334_32 = *(uint32_u *)&g_14abbef40;
            }
            a1->f0x33c_32 = 2;
            v11 = a1->f0x2b0_32;
            v12 = v1->f0x9c_32;
            if ((uint8_t)sub_145d98510(v11, a1->f0x2f8_8, ((struct class_1463e5de0 *)(v1->f0x20_64)), v12) == 0) {
                return;
            }
            v13 = v11 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v13 << 2));
                    v14 = (struct s_145224ba0_1 *)((((v11 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v13 * v15->f0x8_32 + v15->f0x0_64 : 0);
                } else {
                    v14 = NULL;
                }
            }
            v18 = sub_144da28f0(v12);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1457c4220((uint8_t)v18, v14))), 1); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_1418ef110(struct class_146516590 *a1)
{
    struct s_1418ef110_32 *v1;
    uint32_t v2, v5, v8, v11, v12, v15, v28, v30, v33, v36, v37;
    struct s_1418ef110_33 *v3;
    bool v4;
    struct s_1418ef110_34 *v6;
    struct s_1418ef110_35 *v7;
    uint64_t v9, v16, v18, v21, v22, v23, v32, v34;
    struct s_1418ef110_36 *v10;
    void *v13, *v14, *v17, *v27, *v29, *v38, *v39;
    struct s_1418ef110_37 *v19;
    uint16_t v20, v26;
    int64_t v24;
    struct s_14542dfb0_0 *v25;
    struct s_1418ef110_39 *v31;
    struct s_1418ef110_40 *v35;
    float v40;
    uint128_t v41;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (struct s_1418ef110_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1418ef110_33 *)sub_145049640(v2);
    v4 = v3 == NULL;
    if (!v4) {
        if ((uint8_t)sub_1401781c0(v3->f0x14_32) != 0) {
            v5 = v2;
            goto L_b4;
        }
    }
    v6 = (struct s_1418ef110_34 *)sub_144d9f7c0(v2);
    if (v6 == NULL) {
        v5 = v2;
    } else {
        v6->f0x62c0_8 = v6->f0x62c0_8 | 2;
        v5 = v1->f0x9c_32;
    }
L_b4:
    v7 = (struct s_1418ef110_35 *)sub_1450f21c0(v5);
    if (v7 != NULL) {
        v7->f0x12_8 = v7->f0x12_8 | 8;
    }
    if (!v4 && (int32_t)v3->f0x10_32 <= -1) {
        v8 = a1->f0x2b0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                            if (*(uint8_t *)(((char *)(v14)) + 48) == 3) {
                                sub_142d50f20(((struct s_1400016d0_33 *)(v14)), v1);
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = v1->f0x9c_32;
    local_78 = (uint64_t)v3;
    v16 = sub_141a4c5e0(v15);
    a1->f0x2f8_8 = (a1->f0x2f8_8 & 0xfe) | (uint8_t)v16;
    if (a1->f0x33c_32 != 2) {
        a1->f0x334_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x33c_32 = 2;
    v17 = ((char *)((void *)a1)) + 776;
    v18 = a1->f0x10_64;
    if (a1->f0x320_64 != 0) {
        v19 = (struct s_1418ef110_37 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
        if (v19 != NULL) {
            v20 = a1->f0x318_16;
            if (v20 != 0) {
                v21 = 0;
                do {
                    sub_1453b5fd0(v19->f0x1790_32, ((void *)(v19->f0x1798_64)), *(uint32_u *)(a1->f0x310_64 + (v21 << 2)), a1->f0x320_64);
                    v21 = v21 + 1;
                } while (v20 != v21);
            }
        }
    }
    a1->f0x318_16 = 0;
    a1->f0x328_64 = v18;
    a1->f0x320_64 = (uint64_t)a1 + 256;
    if (a1->f0x31a_16 == 0) {
        v22 = a1->f0x310_64;
        v23 = sub_144d9c140(4, 4);
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x31a_16 = 1;
        a1->f0x310_64 = v23;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        sub_1400c0340(local_70, v1->f0x9c_32);
        if (*(int16_u *)local_70 <= -1) {
            if (a1->f0x358_8 == 0) {
                v24 = sub_145bb5520(v1);
                sub_145815a70(((struct s_1418c7be0_0 *)(((char *)((void *)a1)) + 832)), (uint32_t)v24);
            }
            if (a1->f0x320_64 != 0) {
                v25 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                if (v25 != NULL) {
                    v26 = a1->f0x318_16;
                    v27 = (void *)a1->f0x310_64;
                    a1->f0x318_16 = v26 + 1;
                    *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = 176;
                    sub_1453b9a10(v25, 176, a1->f0x320_64);
                }
            }
        }
    }
    sub_1417dffc0(((struct class_1462e6510 *)(v1)), ((char *)((void *)a1)) + 762, ((char *)((void *)a1)) + 764);
    v28 = v1->f0x9c_32;
    v29 = (void *)sub_144dd79f0(v28);
    if (v29 == NULL) {
        v30 = v28;
    } else {
        sub_140a2b1c0(v29);
        v30 = v1->f0x9c_32;
    }
    v31 = (struct s_1418ef110_39 *)sub_1450e1520(v30);
    if (v31 != NULL) {
        v32 = v31->f0x88_64;
        if (v32 != v31->f0x90_64) {
            *(uint64_u *)local_70 = 0x300000002;
            *(uint32_u *)&local_70[8] = 0;
            *(uint8_t *)&local_70[12] = 0;
            *(uint16_u *)&local_70[13] = 257;
            *(uint32_u *)&local_70[15] = 0;
            *(uint16_u *)&local_70[19] = 0;
            *(uint128_u *)&local_70[24] = 0;
            *(uint64_u *)&local_70[40] = 0;
            sub_140532b80(((char *)((void *)v31)) + 16, ((void *)(v32 != 0 ? v32 : (uint64_t)&g_14abb6900)), 0, ((struct s_140532b80_3 *)(local_70)));
        }
    }
    v33 = a1->f0x2b0_32;
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 == 0x1ffff) {
        return;
    }
    v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
    if (v35 == NULL) {
        return;
    }
    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
    if (((v36 >> 17) & 0x3ff) != v33 >> 22) {
        return;
    }
    v37 = v35->f0x30_32;
    if ((v36 & v37) != v37) {
        return;
    }
    v38 = (void *)v35->f0x0_64;
    if (v38 == NULL || local_78 == 0) {
        return;
    }
    v39 = ((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32;
    if (*(uint8_t *)(((char *)(v39)) + 48) != 3) {
        return;
    }
    if ((uint8_t)sub_144f988f0(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_1407f32f0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) == 0) {
            if ((uint8_t)sub_1418281b0(*(uint32_u *)(((char *)(v39)) + 156), v1) != 0) {
                v40 = 10.0f * *(float_u *)(sub_140b44ec0(v1) + 64);
                v41 = sub_145255c10(v1->f0xf8_16, v40, 10.0f);
                *(uint32_u *)(local_78 + 1236) = v41;
            }
        }
    }
    return;
}
