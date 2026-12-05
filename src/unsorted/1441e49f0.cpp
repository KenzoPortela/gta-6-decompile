#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441e49f0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140c016d0.h"
#include "unsorted/14179f0d0.h"
#include "unsorted/141897770.h"
#include "unsorted/14189bf90.h"
#include "unsorted/14190a010.h"
#include "unsorted/1419db790.h"
#include "unsorted/141d94f10.h"
#include "unsorted/141dc8a50.h"
#include "unsorted/1441d6070.h"
#include "unsorted/1452d5b70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/1458947f0.h"
#include "unsorted/145b82d70.h"
#include "unsorted/145ea6940.h"

int8_t class_1465b5c60::vf18()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1441e49f0_32 *v1, *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7, v10, v11, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v31;
    void *v8, *v12;
    uint32_t v9, v14, v19, v25, v30;
    uint8_t local_58[16];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_1458947f0(local_58, this->f0x248_64);
    v1 = (struct s_1441e49f0_32 *)this->f0x258_64;
    v2 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
    this->f0x258_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_14190a010(v1);
        v2 = (struct s_1441e49f0_32 *)this->f0x258_64;
    }
    if ((uint8_t)sub_145ea6940(v2) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 2452, 0x30cd52ab, 5, this->f0x248_64);
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v4 = 1;
        v5 = 2452;
        v6 = 0x31440da5;
    } else {
        v7 = v2->f0x10_64;
        local_44 = 0;
        v8 = (void *)sub_1452d5b70(this->f0x1f8_64, this->f0x214_32);
        if ((uint8_t)sub_145b82d70(v8, &local_44) == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v4 = 1;
            v5 = 2457;
            v6 = 0x710a6fca;
        } else {
            v9 = local_44;
            __chkstk();
            v10 = (uint64_t)local_58 - ((uint64_t)v9 << 4);
            v11 = v10 - 32;
            if ((uint8_t)sub_141d94f10(v8, ((void *)(v10)), v9, &local_44) != 0) {
                v12 = ((char *)((void *)this)) + 328;
                if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v12)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270b0001) != 0) {
                    if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v12)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                        v13 = this->f0x220_64;
                        v14 = this->f0x23c_32;
                        *(uint64_u *)&local_58[8] = this->f0x160_64;
                        v15 = ((uint64_t)(sub_140c01760(v13, v14)));
                        v16 = local_44;
                        v17 = ((uint64_t)(sub_1452d5b70(this->f0x1d0_64, this->f0x1ec_32)));
                        v18 = ((uint64_t)(sub_1452d5b70(this->f0x1a8_64, this->f0x1c4_32)));
                        v19 = this->f0x260_32;
                        v20 = *(uint64_u *)&local_58[8];
                        v21 = v10 - 24;
                        *(uint64_u *)v21 = v15;
                        *(uint64_u *)v11 = v14;
                        v22 = v10 - 40;
                        *(uint64_u *)v22 = v10;
                        v23 = v10 - 48;
                        *(uint64_u *)v23 = v16;
                        *(uint64_u *)(v10 - 16) = v20;
                        v24 = sub_1455de6fc(v7, v19, ((void *)(v18)), v17, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                        if ((int32_t)v24 < 0) {
                            v25 = this->f0x110_32;
                            v26 = this->vt->vf7(this);
                            this->vt->vf8(this,   &v27);
                            *(uint32_u *)(v10 - 8) = v24;
                            *(uint32_u *)v21 = v25;
                            *(uint32_u *)v11 = v26;
                            *(uint32_u *)v22 = 0x5833;
                            *(uint32_u *)v23 = 0xd3915e;
                            v28 = (uint64_t)"XUserGetTokenAndSignatureAsync";
                            v29 = v10 - 80;
                            goto L_b12;
                        }
                        return 1;
                    }
                }
                v30 = this->f0x110_32;
                v31 = this->vt->vf7(this);
                this->vt->vf8(this,   &v27);
                *(uint32_u *)(v10 - 24) = v30;
                *(uint32_u *)v11 = v31;
                *(uint32_u *)(v10 - 40) = 2099;
                *(uint32_u *)(v10 - 48) = 0xc1df99d8;
                v28 = (uint64_t)"XUserGetTokenAndSignatureAsync";
                v29 = v10 - 80;
            L_b12:
                *(uint64_u *)(v29 + 64) = v28;
                sub_1402675a0(v27, 4, __noarg, 2474, __unset(stack_28), __unset(stack_30));
                ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
                return 0;
            }
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v4 = 1;
            v5 = 2462;
            v6 = 0x57fe1609;
        }
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}
