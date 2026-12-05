#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ad4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401a1390.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140321750.h"
#include "unsorted/140327520.h"
#include "unsorted/140358c00.h"
#include "unsorted/14041dea0.h"
#include "unsorted/14050c850.h"
#include "unsorted/14050cac0.h"
#include "unsorted/14050cb50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140646970.h"
#include "unsorted/1406ca280.h"
#include "unsorted/140787a30.h"
#include "unsorted/140862600.h"
#include "unsorted/1408faca0.h"
#include "unsorted/1408fc610.h"
#include "unsorted/1409b3860.h"
#include "unsorted/1409eb450.h"
#include "unsorted/140bc0170.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140c45a50.h"
#include "unsorted/140d11850.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/14121bb50.h"
#include "unsorted/141392b20.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141457d00.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/14162cb00.h"
#include "unsorted/14162cb70.h"
#include "unsorted/1416792d0.h"
#include "unsorted/14167a620.h"
#include "unsorted/141802960.h"
#include "unsorted/141934090.h"
#include "unsorted/141cc3860.h"
#include "unsorted/141f7f3c0.h"
#include "unsorted/1424d46d0.h"
#include "unsorted/1424da6b0.h"
#include "unsorted/1424daea0.h"
#include "unsorted/142975900.h"
#include "unsorted/143127240.h"
#include "unsorted/14342ce30.h"
#include "unsorted/1438ac900.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f94160.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1453b78a0.h"
#include "unsorted/1454167c0.h"
#include "unsorted/14549d080.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/1457193c0.h"
#include "unsorted/1457196e0.h"
#include "unsorted/14586cea0.h"

void sub_1438ad4f0(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1438ad4f0_32 *v2;
    void *v6;
    uint64_t v7;
    struct s_1438ad4f0_33 *v8;
    struct s_1453b78a0_0 *v9;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_144ecf9b0(); return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        sub_144ecf9b0(); return;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_1438ad4f0_33 *)sub_1438ae460(a1);
    if (v8 == NULL || v8->f0x30_8 != 1) {
        sub_144ecf9b0(); return;
    }
    v9 = (struct s_1453b78a0_0 *)((struct class_14651a0e0 *)(a1))->vf67(0);
    if (v9 != NULL) {
        *(uint32_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
        sub_1424d86b0(((struct class_1461f6560 *)(((char *)(v6)) + v7)), v9, ((struct s_14075cca0_32 *)(local_28)));
        while (*(uint32_u *)local_28 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1438ad5d0(struct class_14651a0e0 *a1)
{
    struct s_1438ad5d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_1438ad5d0_33 *v4;
    struct s_1438ad5d0_35 *v6;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1438ad5d0_32 *)sub_140e009c0(a1);
    v2 = a1->f0x130_32;
    if (v1 != NULL) {
        v3 = sub_1438ae160(v2);
        sub_1438ad0d0(a1, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
        sub_140e00990(a1, (uint32_t)v3);
        v4 = (struct s_1438ad5d0_33 *)sub_140e00980(a1);
        if (v4 != NULL) {
            if ((uint8_t)sub_1454167c0(v4->f0xd0_32, v4->f0x6a0_32, 0) == 0) {
                if ((uint8_t)sub_1438ae190(a1) == 0) {
                    sub_14162cb00(a1);
                    sub_14162cb70(a1);
                    sub_140e032a0(a1);
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v5 = (uint32_t)((int32_t)a1->f0xd0_32 >> 25);
                    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), v5);
                    sub_144ecf9b0(); return;
                }
            }
        }
        if (sub_141803cb0(a1) == 0) {
            sub_144ecf9b0(); return;
        }
        v6 = (struct s_1438ad5d0_35 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_141802c50(v6->f0x298_32, v6->f0x29c_32, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21)) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_1408fb9f0(((struct s_14050c730_0 *)(v1->f0x20_64)), v1->f0x68_32, 23);
        sub_144ecf9b0(); return;
    }
    if (v2 == -1) {
        v5 = 0;
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), v5);
        sub_144ecf9b0(); return;
    }
    v5 = v2;
    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

void sub_1438ad6f0(struct class_14651a0e0 *a1)
{
    if ((uint8_t)sub_1424db1f0(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344))) == 0) {
        return;
    }
    sub_140e02840(a1); return;
}

void sub_1438ad720(struct class_14651a0e0 *a1)
{
    struct s_1438ad720_33 *v1;
    void *v2, *v10, *v11, *v12;
    struct s_145224ba0_1 *v3;
    struct s_1438ad720_34 *v4;
    uint64_t v5, v6, v7, v9, v13;
    bool v8;
    uint8_t local_68[64];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1438ad720_33 *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = (void *)v1->f0xa50_64;
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_145224ba0_1 *)sub_1408fc610(v2);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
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
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v3);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_68)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v11)), 0);
            v12 = ((char *)(v11)) + 1976;
            v13 = *(uint64_u *)v12;
            if ((~v13 & 0x200c01000000) != 0) {
                *(uint64_u *)v12 = v13 | 0x200c01000000;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0);
            sub_140e03840(a1, 0xffffffff);
            sub_144ecf9b0();
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}

void sub_1438ad870(struct class_14651a0e0 *a1)
{
    struct s_1438ad870_32 *v1;
    uint64_t v2, v5;
    struct s_1438ad870_33 *v3;
    struct s_1438ad870_35 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_1438adc90(a1) == 0) {
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 0);
    } else {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
        v2 = v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32;
        v3 = (struct s_1438ad870_33 *)sub_145309310(*(uint32_u *)(v2 + 16), ((struct s_14012d550_32 *)(*(uint64_u *)(v2 + 72))));
        if (v3 != NULL) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v3->f0x8_64 + 88)));
            if ((uint8_t)sub_145309330(v4->f0xc_32, ((void *)(v4->f0x10_64))) != 0) {
                v5 = 1;
                sub_1457193c0(a1, v5);
                sub_144ecf9b0(); return;
            }
        }
        sub_1438adcb0(a1);
        if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
            v5 = 2;
            sub_1457193c0(a1, v5);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1438ad920(struct class_14651a0e0 *a1)
{
    struct s_1438ad920_33 *v1;
    void *v2, *v10, *v11, *v12;
    struct s_145224ba0_1 *v3;
    struct s_1438ad920_34 *v4;
    uint64_t v5, v6, v7, v9, v13;
    bool v8;
    uint8_t local_68[64];

    v1 = (struct s_1438ad920_33 *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0xa50_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145224ba0_1 *)sub_1408fc610(v2);
    if (v3 == NULL) {
        return;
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
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v3);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_68)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v11)), 0);
            v12 = ((char *)(v11)) + 1976;
            v13 = *(uint64_u *)v12;
            if ((~v13 & 0x200c21000000) != 0) {
                *(uint64_u *)v12 = v13 | 0x200c21000000;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0);
            sub_140e03840(a1, 0xffffffff);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}

uint64_t sub_1438ada60(struct class_14651a0e0 *a1)
{
    uint64_t v1;
    struct s_1438ada60_34 *v2;
    uint8_t v3;
    uint32_t v4;
    struct s_1438ada60_35 *v5;
    struct s_1438ada60_36 *v6;
    struct s_1438ada60_37 *v7;
    struct s_1438ada60_38 *v8;
    struct s_1406ca280_0 *v9;
    void *v10, *v16;
    struct s_1438ada60_32 *v11;
    uint128_t v12, v13, v14;
    struct s_1438ada60_33 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1438ada60_34 *)a1->f0x20_64;
        v3 = a1->f0x68_32 == 0;
        if (((v2 == NULL) | v3) != 0) {
            return (v1 & 0xffffffffffffff00) | v3;
        }
        v4 = v2->f0xd0_32 & 0x7ff;
        if (v4 != 207) {
            return v4;
        }
        if ((uint8_t)sub_143438a10(v2) == 0) {
            return sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 0);
        }
        v5 = (struct s_1438ada60_35 *)sub_14041e240(v2->f0x328_32);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        v6 = (struct s_1438ada60_36 *)sub_144da6540(v5->f0x9c_32);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
        v7 = (struct s_1438ada60_37 *)v6->f0x1080_64;
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v8->f0x8_32 + 160)));
        if (v9 == NULL) {
            return (uint64_t)v7;
        }
        v10 = (void *)sub_140bc0170(v7->f0xf8_32);
        if (v9 == v10) {
            return (uint64_t)v10;
        }
        v11 = (struct s_1438ada60_32 *)a1->f0x10_64;
        local_58 = *(uint128_t *)(((char *)((void *)v11)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v12 = v_fsub32x4(local_38, local_48);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 225.0f)) {
            return (uint64_t)v11;
        }
        v5 = (struct s_1438ada60_35 *)sub_1406ca280(v9);
        if (v5 != NULL) {
            sub_1456b8e40(((struct s_143d61cf0_0 *)(v5)), 0);
            v5 = (struct s_1438ada60_35 *)sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 0);
        }
        return (uint64_t)v5;
    }
    v15 = (struct s_1438ada60_33 *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v15 != NULL) {
        v16 = (void *)v15->f0xa50_64;
        if (v16 != NULL) {
            v5 = (struct s_1438ada60_35 *)sub_1408fc610(v16);
            if (v5 != NULL) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return (uint64_t)v5;
            }
        }
    }
    return sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 0);
}

void sub_1438adc10(struct class_14651a0e0 *a1)
{
    struct s_1438adc70_0 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1438adc70_0 *)sub_1457196e0(a1);
    if (v1 != NULL) {
        sub_1438adc70(v1);
    }
    sub_144ecf9b0(); return;
}

void sub_1438adc40(struct class_14651a0e0 *a1)
{
    if (sub_1457196e0(a1) == 0) {
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), a1->f0x138_32); return;
    }
    return;
}

void sub_1438adc70(struct s_1438adc70_0 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        a1->f0x1c8_8 = a1->f0x1c8_8 | 1;
    }
    return;
}

int8_t sub_1438adc90(struct class_14651a0e0 *a1)
{
    bool v1;

    v1 = sub_1438ad170(a1) != 0;
    return v1;
}

void sub_1438adcb0(struct class_14651a0e0 *a1)
{
    uint32_t v1;
    struct s_1438adcb0_33 *v2;
    struct s_1438adcb0_34 *v3;
    uint64_t v4;

    if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 >= a1->f0x13c_32) {
            v2 = (struct s_1438adcb0_33 *)sub_140579090();
            a1->f0x13c_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
            v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
            v4 = v3->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v3->f0x8_32;
            sub_140e00a80(((struct s_140e00300_0 *)(a1)), ((struct s_1401a14c0_0 *)(a1->f0x208_64)), ((struct s_14012d550_32 *)(*(uint64_u *)(v4 + 72))), *(uint32_u *)(v4 + 16), 0xffffffff, 0, 0);
        }
    }
    return;
}

int8_t class_1465ef260__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xc8724875);
}

void *class_1465ef260__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc8724875;
    return a2;
}

struct class_14659e650 *class_1465ef260__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce7c10));
}

uint64_t sub_1438add80(void *a1, void *a2)
{
    struct s_141393060_0 *v1;

    v1 = ((struct s_1401a14c0_0 *)(*(ptr_u *)a1));
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(ptr_u *)a2 = v1;
    return sub_141393060(v1);
}

uint64_t sub_1438adda0(uint32_t a1, uint32_t a2)
{
    struct s_1438adda0_32 *v1;
    struct s_1438adda0_33 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = ((struct s_1402ad2d0_0 *)(*(ptr_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 72)));
    if (v2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140579000(v2->f0x7c_32, ((void *)(v2->f0x80_64)), a2)));
}

int32_t sub_1438adde0(struct class_14651a0e0 *a1)
{
    uint64_t rsi;
    struct s_1438adde0_34 *v1;
    struct s_1438adde0_35 *v2;
    uint32_t v3;
    struct s_1438adde0_36 *v4;

    if (*(uint64_u *)(a1->f0x218_64 + 48) == 0 && *(uint64_u *)(a1->f0x208_64 + 48) == 0) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
        if ((uint8_t)sub_1409eb730(((struct s_1409eb730_0 *)((a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64))) != 0) {
            v2 = (struct s_1438adde0_35 *)sub_1409eb630(a1);
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if (v2 == NULL) {
                return v3;
            }
            if ((uint8_t)sub_1405c70d0(((struct s_14050c730_0 *)(v2->f0x20_64)), v2->f0x68_32) == 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_1438adde0_36 *)sub_1409eb590(a1);
    if (v4 != NULL) {
        if ((uint8_t)sub_1405c74a0(v4, 0) == 0) {
            if ((uint8_t)sub_1454167c0(v4->f0xd0_32, v4->f0x6a0_32, 0) == 0) {
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_1438ade90(struct class_14651a0e0 *a1)
{
    uint32_t v1;
    struct s_1438ade90_33 *v2;
    struct s_1438ade90_34 *v3;
    struct s_1438ade90_35 *v4;
    uint64_t v5;

    if (*(uint64_u *)(a1->f0x228_64 + 48) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 >= a1->f0x144_32) {
        v2 = (struct s_1438ade90_33 *)sub_140579090();
        a1->f0x144_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = ((struct s_14012d550_32 *)(*(ptr_u *)(v3->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v3->f0x8_32 + 88)));
        if (v4 != NULL) {
            v5 = sub_141f7f3c0(v4->f0x10_32, ((struct s_14012e0f0_33 *)(v4->f0x18_64)));
            if ((uint32_t)v5 != -1) {
                sub_140e00a80(((struct s_140e00300_0 *)(a1)), ((struct s_1401a14c0_0 *)(a1->f0x228_64)), v4, (uint32_t)v5, 0xffffffff, 0, 0);
            }
        }
    }
    return;
}

void sub_1438adf40(struct s_1438adf40_0 *a1)
{
    struct s_14121bb50_0 *v1;

    v1 = (struct s_14121bb50_0 *)sub_140d12720(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14121bb50(v1, a1->f0x0_32, a1->f0x4_32, 0); return;
}

void sub_1438adf80(struct s_1438adf80_0 *a1, struct s_142976f00_1 *a2)
{
    struct s_142976e90_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_142976e90_0 *)sub_14549d080(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142976e90(v1, a2); return;
        }
    }
    return;
}

uint64_t sub_1438adfc0(struct s_1438adfc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v16, v17;
    uint64_t v2, v15;
    struct s_1438adfc0_32 *v3;
    struct s_1438adfc0_33 *v7;
    void *v11, *v12, *v14;
    struct s_1438adfc0_34 *v13;
    uint128_t v18;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)a1;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        a1 = (struct s_1438adfc0_0 *)(uint64_t)v8;
        return (uint64_t)a1;
    }
    v10 = v7->f0x30_32;
    if ((v9 & v10) != v10) {
        a1 = (struct s_1438adfc0_0 *)(uint64_t)v8;
        return (uint64_t)a1;
    }
    v11 = (void *)v7->f0x0_64;
    if (((v2 == 0) | (v11 == NULL)) != 0) {
        a1 = (struct s_1438adfc0_0 *)(uint64_t)v8;
        return (uint64_t)a1;
    }
    a1 = (struct s_1438adfc0_0 *)(uint64_t)(v8 * v7->f0x8_32);
    v12 = ((char *)(v11)) + (uint64_t)a1;
    v13 = ((struct s_1438adfc0_34 *)(*(ptr_u *)(((char *)(v12)) + 104)));
    if (v13 == NULL) {
        *(uint8_t *)(((char *)(v12)) + 101) = 0;
        return (uint64_t)a1;
    }
    a1 = (struct s_1438adfc0_0 *)sub_140c45dd0(((void *)(v2)));
    if (a1 == NULL) {
        *(uint8_t *)(((char *)(v12)) + 101) = 0;
        return (uint64_t)a1;
    }
    v14 = *(ptr_u *)(((char *)(v12)) + 72);
    if (v14 != NULL) {
        sub_140e96130(local_58, *(uint64_u *)v14, v13->f0x0_32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_58)) & 7) != 0) {
            local_38 = *(uint128_t *)local_58;
            sub_1409b7450(v12, &local_38);
        }
    }
    sub_14586cea0(((struct s_14586cee0_0 *)(v12)), ((struct s_14007c4d0_32 *)(local_58)));
    v15 = sub_140787a30(*(uint32_u *)local_58, *(uint32_u *)&local_58[4]);
    v16 = (uint32_t)sub_1403639b0() * (uint32_t)v15;
    sub_140e001f0(((struct class_1461f6560 *)(v12)), local_58);
    v17 = v16 + *(uint32_u *)&g_14abbef40;
    v18 = sub_1413b1aa0(v13->f0x40_32);
    local_48 = *(uint128_t *)local_58;
    a1 = (struct s_1438adfc0_0 *)sub_143127a90(((struct s_143127a90_0 *)(((char *)((void *)a1)) + 72)), v13->f0x0_32, v13->f0x24_32, v13->f0x44_32, ((uint64_t)(&local_48)), (uint32_t)v18, v17);
    *(uint8_t *)(((char *)(v12)) + 101) = 0;
    return (uint64_t)a1;
}

uint64_t sub_1438ae160(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 1) {
        return 10;
    }
    if (a1 == 2) {
        v1 = a1;
    } else {
        if (a1 != 8) {
            return (uint64_t)(a1 == 19) * 3;
        }
        v1 = 11;
    }
    return v1;
}

int32_t sub_1438ae190(struct class_14651a0e0 *a1)
{
    uint64_t rsi;
    int32_t v1, v16;
    uint32_t v2, v6, v7, v12, v13, v14, v21;
    uint64_t v3, v19, v22;
    struct s_1438ae190_32 *v4;
    void *v5, *v18;
    struct s_1438ae190_33 *v8;
    struct s_1438ae190_34 *v9;
    struct s_140862600_1 *v10;
    struct class_146400e18 *v11;
    struct s_1438ae190_35 *v15;
    uint16_t v17;
    struct s_1438ae190_40 *v20;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1438ae190_36 *v25;
    struct s_1438ae190_37 *v26;
    struct s_1438ae190_39 *v27;
    uint16_t local_21a;
    uint8_t local_218[288];
    uint64_t local_f8;
    uint8_t local_f0[25];

    v1 = a1->f0x130_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 > 7) {
        if (v1 != 8) {
            return v2;
        }
        v3 = 552;
    } else if (v1 == 1) {
        v3 = 528;
    } else {
        if (v1 != 2) {
            return v2;
        }
        v3 = 520;
    }
    v4 = ((struct s_1419342a0_39 *)(*(ptr_u *)(((char *)((void *)a1)) + v3)));
    if (v4 != NULL) {
        v5 = (void *)v4->f0x30_64;
        if (v5 != NULL) {
            v6 = v4->f0x1c_32;
            if (v6 != -1) {
                v7 = (uint32_t)sub_140e00d00(((struct s_140e00300_0 *)(a1)));
                if (v7 != -1 && v6 != v7) {
                    return 0;
                }
            }
            local_21a = 0;
            v8 = (struct s_1438ae190_33 *)VCALL(v5, 67)(v5, &local_21a);
            if (v8 == NULL) {
                return v2;
            }
            v9 = (struct s_1438ae190_34 *)a1->f0x10_64;
            v10 = (struct s_140862600_1 *)v9->f0x20_64;
            if (v10 == NULL) {
                return v2;
            }
            sub_14057a230(((struct s_14057a230_0 *)(local_218)));
            sub_1424da2c0(v4, local_218);
            v11 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
            *(uint8_t *)&local_f0[24] = 1;
            v12 = v8->f0x4c_16;
            v13 = v11->f0xc_32;
            if (v12 < v13 || v13 + v11->f0x9c_32 <= v12) {
                v14 = 0;
            } else {
                v15 = ((struct s_140646970_35 *)(*(ptr_u *)(v11->f0xa0_64 + ((uint64_t)(v12 - v13) << 3))));
                v16 = v15->f0xc_32;
                if (v16 < 1) {
                    v14 = 0xffffffff;
                } else {
                    v17 = local_21a;
                    v18 = (void *)(v15->f0x10_64 + 12);
                    v19 = 0;
                    while (*(uint16_u *)v18 != v17) {
                        v19 = v19 + 1;
                        if ((uint64_t)v16 == v19) {
                            v14 = 0xffffffff;
                            goto L_b28;
                        }
                        v18 = ((char *)(v18)) + 24;
                    }
                    v14 = v19;
                }
            }
        L_b28:
            v20 = (struct s_1438ae190_40 *)sub_144f94160(v9->f0x9c_32);
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v21 = v20->f0x118_32;
            }
            v22 = sub_14167a620(v8, v14, v10, v9, v21, ((uint64_t)(local_218)));
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, local_f0);
            }
            *(uint64_u *)local_f0 = 0;
            v24 = (struct s_1450cb0e0_0 *)local_f8;
            if (v24 != NULL) {
                sub_1450cb0e0(v24, &local_f8);
            }
            if ((uint32_t)v22 == 0) {
                return v2;
            }
            return 0;
        }
    }
    if (v1 != 1) {
        return v2;
    }
    v25 = ((struct s_141cc3860_0 *)(*(ptr_u *)&g_14a02ceb0));
    v26 = (struct s_1438ae190_37 *)sub_140bea3d0(((struct class_1461f6560 *)((a1->f0x14c_32 & 0x1ffff) * v25->f0x8_32 + v25->f0x0_64)));
    if (v26 == NULL) {
        return v2;
    }
    v27 = ((struct s_1438ae190_39 *)(*(ptr_u *)(v26->f0x8_64 + 88)));
    if ((uint8_t)sub_145309330(v27->f0xc_32, ((void *)(v27->f0x10_64))) == 0) {
        return v2;
    }
    if ((uint8_t)sub_1438ae3d0(a1) != 0) {
        return 0;
    }
    return v2;
}

int8_t sub_1438ae3d0(struct class_14651a0e0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140e014d0(a1) == 0 || a1->f0x380_8 != 0) {
        v1 = 0;
    } else {
        v2 = sub_1438ae400(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_1438ae400(struct class_14651a0e0 *a1)
{
    struct s_1438ae400_32 *v1;

    if (sub_1409eb590(a1) != 0) {
        v1 = (struct s_1438ae400_32 *)sub_1438ae440(a1);
        if (v1 != NULL) {
            if ((v1->f0x3c_8 & 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1438ae440(struct class_14651a0e0 *a1)
{
    uint64_t v1;

    v1 = ((struct class_14651a0e0 *)(a1))->vf68();
    return sub_144f1b9b0((uint16_t)v1);
}

void *sub_1438ae460(struct class_14651a0e0 *a1)
{
    uint64_t v1;

    v1 = sub_1424da6b0(((struct s_1401a14c0_0 *)(a1->f0x228_64)));
    if (v1 == 0) {
        v1 = sub_1424da6b0(((struct s_1401a14c0_0 *)(a1->f0x210_64)));
        if (v1 == 0) {
            v1 = sub_1424da6b0(((struct s_1401a14c0_0 *)(a1->f0x208_64)));
            if (v1 == 0) {
                return ((void *)(sub_1424da6b0(((struct s_1401a14c0_0 *)(a1->f0x218_64)))));
            }
        }
    }
    return (void *)v1;
}
