#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e096c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140140130.h"
#include "unsorted/140217360.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/140461da0.h"
#include "unsorted/140461e80.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140544050.h"
#include "unsorted/140560450.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405755a0.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/140ea5850.h"
#include "unsorted/1413ae630.h"
#include "unsorted/1416ee420.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14528ea30.h"
#include "unsorted/145504340.h"
#include "unsorted/1457dae70.h"

void class_1465c8120::vf4()
{
    struct s_145e096c0_32 *v1;
    struct s_145e096c0_33 *v2;
    struct s_145e096c0_34 *v3;
    struct s_145e096c0_35 *v4;
    struct s_145e096c0_36 *v5;
    uint32_t v6, v7, v11, v16, v17, v18, v19, v21, v22, v23, v28, v29, v31, v32;
    uint64_t v8, v13, v15, v24, v26;
    uint8_t v9;
    uint128_t v10, v30;
    struct s_145e096c0_38 *v12;
    struct s_140140130_0 *v14;
    struct s_145e096c0_39 *v20;
    struct s_140140130_0 *v25;
    bool v27;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_145e096c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e096c0_33 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v1->f0x20_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e096c0_34 *)sub_1404e2c40(v2->f0x48_32);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return;
    }
    v4 = (struct s_145e096c0_35 *)sub_145504340(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145e096c0_36 *)this->f0x8_64;
    v6 = v5->f0x10_32;
    if (v6 != 1) {
        if (v6 != 0) {
            if (v6 == 2) {
                this->f0x38_32 = 0;
            }
        } else {
            v7 = v4->f0x54_32;
            this->f0x38_32 = v7;
        }
    } else {
        v8 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
        v9 = (uint8_t)sub_1413ae630(*(uint32_u *)v8, v3) ^ 1;
        v10 = sub_14528ea30(v3->f0x9c_32, v9);
        this->f0x38_32 = v10;
        v11 = v5->f0x14_32;
        if (v11 != 5) {
            if (v11 <= 4) {
                switch ((uint64_t)v11) {
                case 0: case 1:
                    v12 = (struct s_145e096c0_38 *)sub_144dd7540(*(uint32_u *)v8);
                    if (v12 != NULL) {
                        if ((uint32_t)sub_140ea5850(v3->f0x9c_32, v12->f0x5f0_32) == 2) {
                            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v10;
                        }
                    }
                    if (v11 == 1) goto L_b26;
                    break;
                case 2:
                    if (0.0f > v3->f0x48_f32) goto L_b26;
                    break;
                case 3:
                    v13 = sub_144e6ea40(*(uint32_u *)v8);
                    if (v13 != 0) {
                        v14 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v13)));
                        v15 = v5->f0x18_32;
                        local_5c = 0;
                        sub_140140130(v14, v15 | 0x300000000, &local_5c);
                        v16 = local_5c;
                        this->f0x3d_8 = v16 == 0x6fa34840;
                        if (v16 != 0x6fa34840) {
                            v17 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v17;
                        }
                    } else if ((this->f0x3d_8 & 1) == 0) {
                        v18 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        this->f0x38_32 = v18;
                    }
                    break;
                case 4:
                    v19 = *(uint32_u *)v8;
                    v20 = (struct s_145e096c0_39 *)sub_144dd7540(v19);
                    if (v20 != NULL) {
                        v21 = v20->f0x554_32;
                        if ((v21 >> 25) & 1) {
                            v22 = v10 | u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v22;
                            goto L_b42;
                        }
                        if ((v21 >> 24) & 1) {
                            v23 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            this->f0x38_32 = v23;
                            goto L_b42;
                        }
                    }
                    v24 = sub_144e6ea40(v19);
                    if (v24 != 0) {
                        v25 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v24)));
                        v26 = v5->f0x18_32;
                        local_5c = 0;
                        sub_140140130(v25, v26 | 0x300000000, &local_5c);
                        v27 = local_5c == 0x6fa34840;
                        this->f0x3d_8 = v27;
                        if (!v27) {
                            v28 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v28;
                        }
                    } else if ((this->f0x3d_8 & 1) == 0) {
                        v29 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        this->f0x38_32 = v29;
                    }
                L_b42:
                    sub_140461e80(v4, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            if ((uint8_t)sub_1405755a0(v4->f0x8_64) != 0) {
                ((void (*)(FD_ANYARGS))sub_1416ee420)(v3, 0,   &v30);
                this->f0x38_32 = v30;
            }
            if (v4->f0xbc_8 == 1) {
                v31 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                this->f0x38_32 = v31;
            }
        }
    }
L_b11:
    local_50 = 0;
    local_58 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_140560450)), 0, &local_50)));
    sub_140bdcb10(((void *)(this->f0x10_64)), &local_58);
    return;
L_b26:
    v32 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    this->f0x38_32 = v32;
    goto L_b11;
}
