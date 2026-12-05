#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a6f2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003a110.h"
#include "unsorted/140080df0.h"
#include "unsorted/14023a120.h"
#include "unsorted/140341340.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404e0560.h"
#include "unsorted/140638e80.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14078d040.h"
#include "unsorted/140796ea0.h"
#include "unsorted/14089e410.h"
#include "unsorted/140bed7f0.h"
#include "unsorted/140bed810.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141221fe0.h"
#include "unsorted/141495030.h"
#include "unsorted/141589d40.h"
#include "unsorted/14167c420.h"
#include "unsorted/14179f3f0.h"
#include "unsorted/14205e950.h"
#include "unsorted/142969ad0.h"
#include "unsorted/1438542b0.h"
#include "unsorted/1446be080.h"
#include "unsorted/1446be9a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451edd10.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1452d2970.h"
#include "unsorted/145305050.h"
#include "unsorted/145305070.h"
#include "unsorted/145430e70.h"
#include "unsorted/14546b690.h"
#include "unsorted/1457c21e0.h"
#include "unsorted/145815a90.h"
#include "unsorted/145815b90.h"
#include "unsorted/145815c70.h"
#include "unsorted/145815d90.h"
#include "unsorted/145816050.h"
#include "unsorted/145b97a10.h"

int32_t class_14666aed0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 == 6) {
            if (a3 == 1) {
                sub_141a6f470(this, __noarg, a3);
                return 0;
            }
            if (a3 == 2) {
                sub_145815a90(this->f0x128_32, this->f0x158_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145816050(this);
            return 0;
        }
        if (a2 > 10) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141a6fda0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_145815c70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145815b90(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_145815d90(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446becd0(((struct class_14666a240 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446beae0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446be9a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446be880(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446be730(this, __noarg, a3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446be4f0(this);
            return 0;
        case 6:
            return 1;
        case 7:
            if (a3 == 1) {
                sub_145815aa0(((struct class_14666a240 *)(this)));
                return 0;
            }
            break;
        case 8:
            if (a3 == 1) {
                sub_145815ad0(this);
                return 0;
            }
            break;
        case 9:
            if (a3 == 1) {
                sub_1446bed00(this);
                return 0;
            }
            break;
        case 10:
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

void sub_141a6f470(struct class_14666aed0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141a6f470_32 *v1;
    uint64_t v2;

    v1 = (struct s_141a6f470_32 *)a1->f0x10_64;
    sub_141a6f550(a1, __noarg, a3);
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 != 0) {
        if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(v2 + 1232))) != 0) {
            sub_1446bed60(a1); return;
        }
    }
    if ((uint8_t)sub_141a6f4e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(7); return;
    }
    return;
}

int32_t sub_141a6f4e0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_141a6f4e0_32 *v3;

    v1 = sub_141a6f520(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_141a6f4e0_32 *)sub_144dd7540(a1);
    if (v3 == NULL || (v3->f0x54d_8 & 2) == 0 || (int32_t)v3->f0x38_32 > -1) {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141a6f520(uint32_t a1)
{
    struct s_141a6f520_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141a6f520_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4dc_32;
        v2 = (v3 == 3) | (v3 == 0);
    }
    return v2;
}

void sub_141a6f550(struct class_14666aed0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141a6f550_32 *v1;
    struct s_141a6f550_33 *v2;
    uint32_t v3, v7, v8, v9;
    uint64_t v4;
    struct s_141a6fa20_1 *v5;
    struct s_141a6f550_34 *v6;

    v1 = (struct s_141a6f550_32 *)a1->f0x10_64;
    v2 = (struct s_141a6f550_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x128_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            a3 = (uint64_t)g_14abbe7c0;
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v9 = (v8 & v7) ^ v7;
            a3 = v9;
            v5 = (struct s_141a6fa20_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | v9) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_141a6fa20(v1, v5, (a3 & 0xffffffffffffff00) | 1);
    sub_141a6f630(v1, __noarg, __noarg);
    if ((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) != 0) {
        v2->f0x3c_8 = v2->f0x3c_8 | 4;
    }
    if ((uint8_t)sub_141a6f7e0(a1) != 0) {
        v2->f0x3c_8 = v2->f0x3c_8 | 8;
    }
    return;
}

uint64_t sub_141a6f630(struct s_141a6f630_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141a6f630_32 *v1;
    uint64_t v2, v6, v8, v10, v13;
    struct s_145305070_0 *v3;
    uint32_t v4, v7, v18;
    uint8_t v5, v11;
    struct s_141a6f630_33 *v9;
    void *v12;
    struct s_141a6f630_34 *v14;
    struct s_141a6f630_36 *v15;
    struct s_141a6f630_35 *v16;
    struct s_141a6f630_39 *v17;
    struct s_141a6f630_37 *v19;
    struct s_14089e730_0 *v20;

    v1 = (struct s_141a6f630_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((v1->f0x55f_8 & 4) != 0 && (v1->f0x570_8 & 0x10) == 0) {
        v2 = (uint64_t)v1;
        v1->f0x54f_8 = v1->f0x54f_8 | 1;
        return v2;
    }
    if ((v1->f0x56d_8 & 4) != 0) {
        v2 = sub_144ef6160(a1);
        if ((uint8_t)v2 != 0) {
            v1->f0x54f_8 = v1->f0x54f_8 | 1;
            return v2;
        }
        a3 = __clobbered_r8;
    }
    v3 = (struct s_145305070_0 *)v1->f0x578_64;
    v4 = v1->f0x5fc_32;
    v5 = (v4 == -1) | (v3 == NULL);
    if (v5 == 0) {
        v2 = sub_145305050(v3, v4);
        if ((uint8_t)v2 != 0) {
            v1->f0x54f_8 = v1->f0x54f_8 | 1;
            return v2;
        }
        v6 = __clobbered_r8;
    } else {
        v6 = (a3 & 0xffffffffffffff00) | v5;
    }
    v7 = a1->f0x9c_32;
    v8 = sub_144da28f0(v7);
    if ((uint8_t)v8 == 0) {
        return v8;
    }
    v9 = (struct s_141a6f630_33 *)sub_1450e1520(v7);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v10 = ((uint64_t)(sub_144f3a1d0(v7)));
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)(v10 + 5136);
        if ((uint8_t)sub_140798d60(((struct s_140798d60_0 *)(v12)), 0) == 0) {
            v11 = 0;
            v6 = __clobbered_r8;
        } else if ((v1->f0x13_8 & 0x10) != 0) {
            v13 = sub_14205e950(a1, 0);
            v11 = (uint8_t)v13 ^ 1;
            v6 = __clobbered_r8;
        } else {
            v6 = __clobbered_r8;
            v11 = 0;
        }
    }
    v14 = (struct s_141a6f630_34 *)v9->f0x90_64;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v16 = (struct s_141a6f630_35 *)v14->f0x20_64;
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct s_141a6f630_36 *)v16->f0x28_64;
        }
    }
    if (v11 == 0) {
        if (v15 == NULL) {
            return (uint64_t)v15;
        }
        if (*(int8_t *)(v15->f0x10_64 + 849) < 0) {
            return (uint64_t)v15;
        }
        if (v15->f0x118_16 != 0) {
            v17 = ((struct s_141a6f630_39 *)(*(ptr_u *)v15->f0x110_64));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x10_64 + 28) & 0xfffffffe;
                if (v18 == 2) {
                    return v18;
                }
            }
        }
    }
    v19 = (struct s_141a6f630_37 *)sub_144da6540(a1->f0x9c_32);
    if (v19 == NULL) {
        return (uint64_t)v19;
    }
    v20 = (struct s_14089e730_0 *)v19->f0x10a8_64;
    if (v20 == NULL) {
        return (uint64_t)v19;
    }
    v2 = sub_14089e730(v20, 1, (v6 & 0xffffffffffffff00) | 1, 0, 1, 0);
    if ((uint8_t)v2 == 0) {
        v2 = sub_14089f280(v20, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v1->f0x54f_8 = v1->f0x54f_8 | 1;
    return v2;
}

int32_t sub_141a6f7e0(struct class_14666aed0 *a1)
{
    uint64_t rdi;
    struct s_141a6f7e0_32 *v1;
    uint32_t v2, v3, v6, v7, v11;
    uint64_t v4, v8;
    struct s_141a6f7e0_34 *v5;
    struct s_141a6f7e0_36 *v9;
    struct s_14089e730_0 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141a6f7e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = *(uint32_u *)(sub_144dd7540(v2) + 1528);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 != -1 && v3 != a1->f0x160_32) {
        return v4;
    }
    if ((uint8_t)sub_145430e70(v2, 56) != 0) {
        return v4;
    }
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v5 = (struct s_141a6f7e0_34 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x128_32;
    if (*(uint8_t *)(((char *)(sub_1450fb340(v6))) + 48) != 2) {
        if (*(uint8_t *)(((char *)(sub_1450fb340(v6))) + 48) != 3) {
            return 0;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_38, v5->f0x2b20_16, v5->f0x2b22_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_38))))), 0, 0.5f, v7) != 0) {
            v4 = v7;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_1446bee70(v5, &local_28);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_28))))), 0, 0.5f, v7) != 0) {
            v4 = v7;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_30, v5->f0x2cf4_16, v5->f0x2cf6_8);
        v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 0.5f, v7);
        v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    } else {
        v9 = (struct s_141a6f7e0_36 *)sub_144da6540(v1->f0x9c_32);
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_14089e730_0 *)v9->f0x10a8_64;
        }
        if ((uint8_t)sub_14089e730(v10, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
            v4 = v6;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14089f280(v10, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_38, v5->f0x2cf4_16, v5->f0x2cf6_8);
        v11 = *(uint32_u *)&g_14a9b3f50;
        v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_38))))), 0, 0.5f, v11);
    }
    if ((uint8_t)v8 != 0) {
        return v4;
    }
    return 0;
}

uint64_t sub_141a6fa20(struct s_141a6fa20_0 *a1, struct s_141a6fa20_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v11, v15, v17;
    struct s_141a6fa20_32 *v2;
    struct s_141a6fa20_33 *v4;
    uint64_t v6, v23;
    uint8_t v7, v10, v12, v18, v20, v24;
    struct s_141a6fa20_1 *v8;
    struct s_141a6fa20_34 *v9;
    struct s_141a6fa20_36 *v13;
    struct s_141a6fa20_35 *v14;
    void *v16, *v19;
    struct s_144e2d5a0_0 *v21;
    uint128_t v22;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a6fa20_32 *)sub_144dd7540(v1);
    if (a2 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_141a6fa20_33 *)sub_144eb3780(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = v2->f0x5fc_32;
    if (v5 != -1) {
        v6 = v5;
    } else {
        v6 = sub_1450e1d70(v4, a1);
        if ((uint32_t)v6 == -1) {
            return v6;
        }
    }
    if ((uint32_t)v6 != (uint32_t)(int8_t)v4->f0x40_8) {
        return v6;
    }
    v7 = a2->f0x30_8;
    if (v7 != 2) {
        v8 = NULL;
    } else {
        v9 = (struct s_141a6fa20_34 *)sub_1450572a0(v3);
        if (v9 == NULL) {
            v8 = a2;
        } else {
            v10 = (v9->f0x10_8 & 4) >> 2;
            if (v10 != (uint8_t)a3) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
            }
            v8 = a2;
        }
    }
    if (v2->f0x4e4_32 != 0x8f9e5c5) {
        v11 = v1;
        v12 = 0;
    } else {
        v12 = (uint8_t)sub_1406e4300(a2);
        v11 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v11) == 0) {
        v13 = (struct s_141a6fa20_36 *)sub_144d9f7c0(v11);
    } else {
        v14 = (struct s_141a6fa20_35 *)sub_1450718b0(a1, 1);
        if (((v7 == 2) & (v14 != NULL)) == 0) {
            v15 = a1->f0x9c_32;
            v13 = (struct s_141a6fa20_36 *)sub_144d9f7c0(v15);
        } else {
            v16 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_140bed810(v8->f0xfa_8) << 2);
            sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v16)) + 0x2a50), *(uint8_t *)(((char *)(v16)) + 0x2a52));
            v17 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), 0, 0.5f, v17) != 0) {
                v18 = 1;
            } else {
                v19 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_140bed7f0(v8->f0xfa_8) << 2);
                sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v19)) + 0x2a50), *(uint8_t *)(((char *)(v19)) + 0x2a52));
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), 0, 0.5f, v17) == 0) {
                    v18 = 0;
                } else {
                    v18 = 1;
                }
            }
            if (v8->f0xfa_8 != 8) {
                v13 = (struct s_141a6fa20_36 *)sub_144d9f7c0(a1->f0x9c_32);
                if (v18 != 0) {
                    v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
                    return (uint64_t)v13;
                }
            } else {
                v20 = (uint8_t)sub_141222680(a1, v8, &local_48, &local_40) | v18;
                v13 = (struct s_141a6fa20_36 *)sub_144d9f7c0(a1->f0x9c_32);
                if (v20 != 0) {
                    v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
                    return (uint64_t)v13;
                }
            }
        }
    }
    if (v13 == NULL) {
        if (v12 == 0) {
            v2 = (struct s_141a6fa20_32 *)v13;
        } else {
            v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
            v2 = (struct s_141a6fa20_32 *)v13;
        }
    } else {
        v21 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v13);
        v22 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v21, v13->f0x8_64 & 0xfffffffffffffff0, &local_48, 0, 0,   &v23);
        v24 = as_f32((uint32_t)v22) > 0.0f;
        v13 = (struct s_141a6fa20_36 *)((v23 & 0xffffffffffffff00) | v24);
        if ((v12 | v24) == 0) {
            v2 = (struct s_141a6fa20_32 *)v13;
        } else {
            v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
            v2 = (struct s_141a6fa20_32 *)v13;
        }
    }
    return (uint64_t)v2;
}

void sub_141a6fca0(struct s_141a6fca0_0 *a1, void *a2, uint32_t a3)
{
    struct s_141a6fd30_1 *v1;
    uint64_t v2;
    struct s_14296a260_0 *v3;

    if ((uint8_t)sub_1451edeb0(a1->f0x8_64, a3) == 0) {
        return;
    }
    v1 = (struct s_141a6fd30_1 *)sub_14528e880(((struct class_1465a9410 *)(((char *)((void *)a1)) + 280)), a3);
    if (v1 != NULL) {
        sub_141a6fd20(a2, v1);
    }
    if (a3 == 0) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(v2 + 48) == 3) {
            v3 = (struct s_14296a260_0 *)sub_1403fe0d0(*(uint32_u *)(v2 + 156));
            if (v3 != NULL) {
                sub_14296a260(v3); return;
            }
        }
    }
    return;
}

void sub_141a6fd20(void *a1, struct s_141a6fd30_1 *a2)
{
    sub_141a6fd30(((uint64_t)(a1)), a2); return;
}

uint64_t sub_141a6fd30(uint64_t a1, struct s_141a6fd30_1 *a2)
{
    if (a2->f0x10_64 == a1) {
        return VCALL(a2, 4)(a2, a1);
    }
    return 0;
}

int8_t class_1465113e0::vf4(uint64_t a2)
{
    ((struct class_14634d450 *)((struct class_14634d450 *)this))->vf4(a2);
    return 1;
}

int8_t class_14634d450::vf4(uint64_t a2)
{
    if (this->f0x20_64 == a2) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24)), 0);
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 8)), 0);
    return 1;
}

void sub_141a6fda0(struct class_14666aed0 *a1)
{
    struct s_141a6fda0_32 *v1;
    uint32_t v2, v5, v11, v12, v14, v16, v17, v18, v20, v21, v22, v23, v24, v25, v29, v30, v31, v33, v34,
        v35, v36, v37;
    struct s_141a6fda0_33 *v3;
    struct s_141a6fda0_34 *v4;
    void *v6;
    uint64_t v7, v26;
    struct s_14546b690_1 *v8, *v10, *v13;
    struct s_141a6fda0_35 *v9;
    struct s_141a6fda0_36 *v15;
    struct s_140fe0090_0 *v19;
    struct s_1417a0950_2 *v27;
    struct s_141a6fda0_37 *v28;
    struct s_141a6fda0_38 *v32;

    v1 = (struct s_141a6fda0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141a6fda0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
    }
    if (v3->f0x544_32 != 1) {
        if (2.5f > a1->f0xd4_f32) {
            return;
        }
    }
    v4 = (struct s_141a6fda0_34 *)sub_144ef6280(v2);
    if (v4 != NULL) {
        v4->f0x53_8 = v4->f0x53_8 | 0x80;
    }
    if ((v3->f0x12_8 & 0x10) == 0) {
        v5 = a1->f0x128_32;
        v6 = ((char *)((void *)v3)) + 1232;
        v7 = (uint64_t)v5 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = NULL;
            sub_14167c8c0(((struct s_1403c4850_0 *)(v6)), v8);
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v10 = NULL;
                sub_14167c8c0(((struct s_1403c4850_0 *)(v6)), v10);
            } else {
                v11 = v9->f0x30_32;
                v12 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v13 = (struct s_14546b690_1 *)((((v5 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
                sub_14167c8c0(((struct s_1403c4850_0 *)(v6)), v13);
            }
        }
    }
    if ((uint8_t)sub_140638e80(v1->f0x9c_32) != 0) {
        v3->f0x3c_8 = v3->f0x3c_8 | 8;
        return;
    }
    v14 = a1->f0x128_32;
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    v16 = v14 & 0x1ffff;
    v17 = v15->f0x30_32;
    v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    v19 = (struct s_140fe0090_0 *)sub_144eb3780(*(uint32_u *)(((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16 * v15->f0x8_32 + v15->f0x0_64 : 0) + 156));
    v20 = a1->f0x158_32;
    if (((v19 == NULL) | (v20 != -1)) != 0) {
        v21 = v20;
    } else {
        v22 = (uint32_t)sub_140fe0090(v19, v1);
        if (v22 == -1) {
            v21 = 0xffffffff;
        } else {
            a1->f0x158_32 = v22;
            v21 = v22;
        }
    }
    v3->f0x754_8 = 0;
    v3->f0x5f8_32 = v21;
    v23 = v3->f0x5fc_32;
    if (v23 != v21) {
        v3->f0x600_32 = v21 == -1 ? v21 : v23;
    }
    v3->f0x5fc_32 = v21;
    if (((v19 != NULL) & (v21 != -1)) == 0) {
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
    }
    a1->f0x164_32 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v19)) + 64)), v1);
    v24 = a1->f0x128_32;
    v25 = v3->f0x550_32;
    v26 = (uint64_t)v24 & 0x1ffff;
    if (v26 == 0x1ffff) {
        v27 = NULL;
    } else {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            v27 = NULL;
        } else {
            v29 = v28->f0x30_32;
            v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
            v27 = (struct s_1417a0950_2 *)((((v24 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_1417a0950(((struct s_1400016d0_33 *)(v1)), v21, v27, 0xffffffff, (uint8_t)((v25 >> 13) & 1)) == 0) {
        v31 = a1->f0x128_32;
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        v33 = v31 & 0x1ffff;
        v34 = v32->f0x30_32;
        v35 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        v36 = (uint32_t)sub_1438542b0(((struct s_1400016d0_33 *)((((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33 * v32->f0x8_32 + v32->f0x0_64 : 0)), ((struct s_1400016d0_33 *)(v1)), a1->f0x164_32);
        if (v36 == -1) {
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
        }
        if (a1->f0x158_32 != v36) {
            a1->f0x158_32 = v36;
        }
        v3->f0x5f8_32 = v36;
        v37 = v3->f0x5fc_32;
        if (v37 != v36) {
            v3->f0x600_32 = v37;
        }
        v3->f0x5fc_32 = v36;
    }
    if ((uint8_t)sub_14158f000(v1) == 0) {
        sub_145b97a10(((struct class_14666a240 *)(a1))); return;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(9); return;
}
