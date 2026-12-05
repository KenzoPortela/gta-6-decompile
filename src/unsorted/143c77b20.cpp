#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c77b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14013d760.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14040c660.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1407fb110.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141bff3f0.h"
#include "unsorted/142cc56b0.h"
#include "unsorted/142de6dc0.h"
#include "unsorted/142de86f0.h"
#include "unsorted/14343ae30.h"
#include "unsorted/143632e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f340.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311e70.h"
#include "unsorted/145311f50.h"
#include "unsorted/14546c910.h"

int32_t class_14653ba40::vf27(uint32_t a2, uint32_t a3)
{
    struct s_143c77c80_1 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_143c77c80_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143c77c30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c77be0(this, v1);
            return 0;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143c77eb0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c77c80(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143c78080(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c77fb0(this);
            return 0;
        case 3:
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
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_143c77be0(struct class_14653ba40 *a1, struct s_145302dc0_1 *a2)
{
    struct s_143c77be0_32 *v1;

    v1 = (struct s_143c77be0_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 280)));
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 1)(v1)   == 4 && v1->f0xf8_64 != (uint64_t)a2) {
            sub_142de86f0(((struct s_1401004e0_33 *)(v1)), a2); return;
        }
    }
    return;
}

void sub_143c77c30(struct class_14653ba40 *a1)
{
    sub_143c781b0(a1);
    if ((uint32_t)sub_143c78110(a1) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
    a1->f0xca_8 = a1->f0xca_8 | 0x10;
    return;
}

void sub_143c77c80(struct class_14653ba40 *a1, struct s_143c77c80_1 *a2)
{
    struct s_14529f360_0 *v1;
    void *v2, *v5, *v7;
    uint64_t v3, v6;
    uint16_t v4;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint8_t local_6c8[20];
    uint8_t local_6a8[237];
    uint64_t local_508;
    uint8_t local_500[20];
    uint8_t local_420[144];
    uint8_t local_390[864];

    if (a1->f0x168_32 != -1) {
        a1->f0x168_32 = 0xffffffff;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 280)));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 16)(v2, &local_8c8);
    VCALL(v2, 15)(v2, &local_8d8);
    local_8e8 = local_8c8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), &local_8e8);
    *(uint32_u *)&local_6c8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6a8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_6a8[112] = 0;
    *(uint64_u *)&local_6a8[136] = v3;
    *(uint64_u *)&local_6a8[120] = 0;
    *(uint32_u *)&local_6a8[160] = 0xbf800000;
    *(uint32_u *)&local_6a8[152] = 0;
    *(uint8_t *)&local_6a8[176] = 0;
    *(uint8_t *)&local_6a8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6c8)), 1);
    local_8f8 = local_8d8;
    sub_14125bef0(((struct class_1466e16d8 *)(local_6c8)), &local_8f8);
    *(uint8_t *)&local_6a8[236] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_390)), 5, ((struct s_1403f7a80_1 *)(&local_8b8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 296)), ((struct class_1461bf888 *)(local_420)));
    class_14641c458__dtor((struct class_14641c458 *)local_390);
    local_8b8 = (uint64_t)&g_1466e1680;
    v4 = *(uint16_u *)&local_500[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_500[8];
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v7);
            }
            v6 = v6 + 8;
            *(uint64_u *)v7 = 0;
        } while ((uint32_t)v4 << 3 != v6);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_500);
    }
    *(uint64_u *)local_500 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_508;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_508);
    }
    return;
}

void sub_143c77eb0(struct class_14653ba40 *a1, struct s_143c77eb0_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    void *v2, *v3;
    uint32_t v4;

    sub_143c781b0(a1);
    if (0.7f > a1->f0xd4_f32) {
        return;
    }
    if ((uint32_t)sub_143c78110(a1) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 296;
    if ((uint8_t)sub_1451565c0(a1->f0x168_32, a1->f0x180_32) != 0) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            v3 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 280)));
            if (v3 == NULL) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
            }
            if ((uint32_t)VCALL(v3, 1)(v3)   != 4) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
            }
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
    }
    if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) == 0) {
        if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            return;
        }
    }
    v4 = a1->f0x1c8_32;
    if (((uint8_t)v4 & 1) == 0) {
        a1->f0x1c8_32 = v4 | 1;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
}

void sub_143c77fb0(struct class_14653ba40 *a1)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_143c77fb0_32 *v2;
    bool v6;
    void *v8, *v9;

    v1 = sub_143c78110(a1);
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146405550 *)((struct class_146405550 *)v9))->ctor(((struct s_1400f8e20_33 *)(((char *)((void *)a1)) + 280)), 0, 1);
            sub_143444450(((struct class_146405550 *)(v9)), (uint32_t)v1);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_143c78080(struct class_14653ba40 *a1)
{
    struct s_143c78080_32 *v1;

    if (0.7f > a1->f0xd4_f32) {
        return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    if ((uint32_t)sub_143c78110(a1) == 0) {
        v1 = (struct s_143c78080_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 280)));
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 1)(v1)   == 4) {
                sub_142de86f0(((struct s_1401004e0_33 *)(v1)), 0);
            }
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

int32_t sub_143c78110(struct class_14653ba40 *a1)
{
    struct s_143c78110_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c78110_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 280)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v1, 1)(v1)   != 4) {
        return 0;
    }
    if (v1->f0xd1_8 == 1) {
        if ((uint8_t)sub_142de8600(((void *)(v1->f0xe8_64)), v1->f0xf0_16) != 0) {
            return 0xa6dad20a;
        }
    }
    if (v1->f0xd0_8 != 1) {
        v2 = 0;
    } else if ((uint32_t)VCALL(v1, 34)(v1)   == 1) {
        v2 = 0xabf9f70c;
    } else {
        v2 = (uint8_t)sub_142de8650(((void *)(v1->f0xe8_64)), v1->f0xf0_16) == 0 ? (uint32_t)0 : 0xabf9f70c;
    }
    return v2;
}

void sub_143c781b0(struct class_14653ba40 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9, v12, v13, v14, v16;
    struct s_143c781b0_32 *v5;
    struct s_143c781b0_34 *v10;
    struct s_143c781b0_35 *v11;
    bool v15;
    void *v17, *v18;
    uint8_t local_158[32];
    uint8_t local_138[280];

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 48) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 40)));
            if ((v5->f0xd0_32 & 0x7ff) == 343) {
                return;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 48) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    v9 = ((uint64_t)(sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_143c781b0_34 *)sub_145311e70(((void *)(v9)));
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 == v14) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v18);
            }
            sub_144ff9ee0(v10, local_138, 0);
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v18))->ctor_2(7, ((struct s_1400016d0_33 *)(sub_144f200a0(v10->f0x48_32))), local_138);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v18)), 1); return;
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
}
