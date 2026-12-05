#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c55730.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140073530.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084350.h"
#include "unsorted/14012d480.h"
#include "unsorted/140321750.h"
#include "unsorted/14036afc0.h"
#include "unsorted/1407e1060.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/141741680.h"
#include "unsorted/141a37a40.h"
#include "unsorted/141a37ab0.h"
#include "unsorted/141c87070.h"
#include "unsorted/141c87400.h"
#include "unsorted/143153db0.h"
#include "unsorted/14315d550.h"
#include "unsorted/1431620e0.h"
#include "unsorted/1441ad820.h"
#include "unsorted/144c55ce0.h"
#include "unsorted/144c5a7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145227760.h"
#include "unsorted/145974990.h"
#include "unsorted/145e96120.h"
#include "unsorted/145f36400.h"
#include "unsorted/145f36420.h"

void class_146707560::vf13(struct s_14012e780_1 *a2)
{
    struct s_144c55730_33 *v1;
    struct s_144c55730_34 *v2, *v9;
    struct s_144c55730_35 *v3;
    struct s_145975070_1 *v4;
    uint64_t v5, v14, v17, v18, v20, v22, v32, v36, v37;
    struct s_144c55730_36 *v6, *v7;
    uint32_t v8, v10, v12, v21, v23, v26, v27, v28, v29, v30, v31, v33, v34;
    void *v11, *v13, *v15, *v16;
    float v19;
    uint8_t v24;
    struct s_144c55730_37 *v25;
    bool v35;
    uint8_t local_d9[1];
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_a9[89];
    uint8_t local_50[32];

    if ((this->f0x88_8 & 8) == 0) {
        return;
    }
    if ((this->f0xa4_8 & 2) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_c0);
    *(uint8_t *)(local_c0 + 789) = 1;
    v1 = (struct s_144c55730_33 *)sub_141741680(this);
    if (v1 == NULL) {
        return;
    }
    this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    this->sub_145e96120();
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v2 = (struct s_144c55730_34 *)this->f0x8_64;
    if ((uint8_t)sub_145f36400(v2, (uint8_t)this->f0xa0_32) == 0) {
        return;
    }
    if (v2->f0x38_32 == 2) {
        v3 = (struct s_144c55730_35 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_145975070_1 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 114);
            if (v4 != NULL) {
                if ((uint8_t)sub_145975070(this, v4) != 0) {
                    return;
                }
            }
        }
    }
    if ((uint8_t)this->sub_1416e29e0(((struct class_1463cd830 *)(a2))) == 0) {
        return;
    }
    v5 = sub_141a37a40(this);
    v6 = (struct s_144c55730_36 *)this->f0xc8_64;
    if (v6 == NULL) {
        sub_141c87070(this, &local_b8);
        v6 = (struct s_144c55730_36 *)sub_1441ad820(v1, ((struct s_1404f8150_0 *)(((char *)((void *)this)) + 224)), local_b8, this->f0xa8_32, 1, 0, (uint8_t)v5);
        v7 = (struct s_144c55730_36 *)this->f0xc8_64;
        if (v7 == v6) {
            v6 = v7;
        } else {
            if (v6 != NULL) {
                VCALL(v6, 1)(v6);
                v7 = (struct s_144c55730_36 *)this->f0xc8_64;
            }
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            this->f0xc8_64 = (uint64_t)v6;
        }
    } else {
        if (*(uint32_u *)(this->f0x8_64 + 56) != 4) goto L_b21;
        sub_140e2c170(v6);
        v6 = (struct s_144c55730_36 *)this->f0xc8_64;
    }
    if (v6 == NULL) {
        return;
    }
L_b21:
    if ((uint8_t)sub_145f36420(this->f0xe8_64) == 0) {
        return;
    }
    v8 = v6->f0x2f0_32;
    sub_1416e2230(this, &local_d4);
    v9 = (struct s_144c55730_34 *)this->f0x8_64;
    sub_144c56900(((char *)((void *)this)) + 296, local_d4, v8, a2, v9->f0xa8_32, ((uint64_t)(((char *)((void *)v9)) + 176)), 0);
    v10 = this->f0x12c_32;
    if (this->f0x138_32 < v10) {
        if (v10 < 2) {
            v11 = ((char *)((void *)this)) + 328;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        }
        v12 = this->f0x13c_32;
        if (v12 != 0) {
            v13 = (void *)this->f0x140_64;
            v14 = 0;
            do {
                v15 = ((char *)(v11)) + v14;
                if (v15 != NULL) {
                    *(uint32_u *)v15 = *(uint32_u *)(((char *)(v13)) + v14);
                }
                v14 = v14 + 4;
            } while ((uint64_t)v12 << 2 != v14);
        }
        v16 = (void *)this->f0x140_64;
        if (((v16 == NULL) | ((uint64_t)this + 328 == (uint64_t)v16)) == 0) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        this->f0x140_64 = (uint64_t)v11;
        this->f0x138_32 = v10;
    }
    this->f0x13c_32 = 0;
    v17 = (uint64_t)local_a9 & 0xfffffffffffffff0;
    if (v17 != 0) {
        v18 = *(uint64_u *)(this->f0xc8_64 + 144);
        *(ptr_u *)v17 = this;
        *(uint64_u *)(v17 + 8) = v18;
    }
    *(ptr_u *)&local_a9[65] = (void *)sub_144c5a7e0;
    *(ptr_u *)&local_a9[73] = (void *)sub_1408d04c0;
    *(uint64_u *)local_50 = v17;
    *(ptr_u *)&local_50[8] = (void *)sub_144c5a7e0;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a9[81] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    this->sub_141c87400(1, 0, ((uint64_t)(local_50)));
    v19 = *(float_u *)(this->f0x8_64 + 68);
    if (v19 >= 0.0f) {
        sub_140e33ba0(((struct class_1465b2740 *)(this->f0xc8_64)), v19);
    }
    if ((uint8_t)sub_140e26220(((struct class_1465b2740 *)(this->f0xc8_64)), ((uint64_t)(local_d9)))   != 0) {
        sub_141a37ab0(this, &local_d8);
        v20 = *(uint64_u *)(this->f0xc8_64 + 144);
        sub_140073530(((struct class_14670d520 *)(local_d0)), v20, v20 >> 32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d0[8]) != 0) {
            v21 = *(uint32_u *)(this->f0x8_64 + 64) & 2;
            if (a2->f0x50_8 != 0) {
                v22 = __clobbered_r8;
                v23 = v21 | (local_d8 & 0x10);
            } else {
                v24 = v1->f0x30_8;
                v25 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                v26 = (uint32_t)(((uint64_t)v1 - v25->f0x0_64) / v25->f0x8_32) << 2;
                v27 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v24 << 4)) + ((uint64_t)(v26 >> 5) << 2)) >> ((uint8_t)v26 & 0x1f);
                v28 = ((v27 & 2) >> 1) | (v27 & 1);
                if ((((v27 & 4) >> 2) | v28) != 0) {
                    v23 = v21;
                    v22 = v28;
                } else {
                    v22 = v28;
                    v23 = v21 | (local_d8 & 0x10);
                }
            }
            if (v23 != 0) {
                sub_1431620e0(((struct s_140014c20_0 *)(local_d0)), *(uint32_u *)(this->f0xc8_64 + 36));
                v22 = __clobbered_r8;
            }
            if ((uint8_t)v5 != 0) {
                sub_14315d550(((struct class_14670d520 *)(local_d0)), 0x9b648961, (v22 & 0xffffffffffffff00) | 1, 0);
            }
        }
        v29 = this->f0xa0_32;
        v30 = v29 | 0x20000;
        this->f0xa0_32 = v30;
        if (!((v29 >> 18) & 1)) {
            v31 = *(uint32_u *)&g_14ab440b0;
            v32 = *(uint32_u *)&g_14ab440b4;
            for (;;) {
                if ((uint32_t)v32 == v31) {
                    v33 = v30;
                    break;
                }
                v34 = *(uint32_u *)&g_14ab440b4;
                v35 = (uint32_t)v32 == v34;
                *(uint32_u *)&g_14ab440b4 = v35 ? (uint32_t)(v32 + 1) : v34;
                v36 = v35 ? v32 : (uint64_t)v34;
                if ((uint32_t)v32 == v34) {
                    *(ptr_u *)(*(uint64_u *)&g_14ab440b8 + ((uint64_t)(uint32_t)v36 << 3)) = this;
                    v33 = this->f0xa0_32;
                    break;
                }
                v32 = v36;
            }
            this->f0xa0_32 = v33 | 0x40000;
        }
    }
    v37 = *(uint64_u *)&local_a9[81];
    if (v37 != 0) {
        ((fn_t)v37)(v17);
    }
    return;
}
