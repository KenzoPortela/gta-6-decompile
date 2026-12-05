#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443098e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003b570.h"
#include "unsorted/140066af0.h"
#include "unsorted/140560450.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409c7070.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/140e0f3d0.h"
#include "unsorted/141589d40.h"
#include "unsorted/1416cb780.h"
#include "unsorted/1420c4250.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"

void class_1465c7c40::vf4()
{
    struct s_1443098e0_33 *v1;
    struct s_1443098e0_32 *v2;
    uint32_t v3, v6, v10;
    uint8_t v4, v15;
    struct s_1443098e0_34 *v5;
    void *v7, *v13;
    uint64_t v8, v12, v17;
    struct s_1443098e0_35 *v9;
    struct s_1443098e0_36 *v11;
    struct s_1443098e0_37 *v14;
    bool v16;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_1443098e0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    local_58 = 0;
    local_60 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_58)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_60);
    if ((uint8_t)sub_140562550(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = (struct s_1443098e0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        sub_140562720(this, v1, 1);
        v3 = 0;
        v4 = 1;
    } else {
        v5 = (struct s_1443098e0_34 *)v2->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 == NULL) goto continue_b8;
                    if ((uint8_t)VCALL(v9, 0)(v9, 0x645ca269)   == 0) goto continue_b8;
                    v10 = v9->f0x20_32;
                    if (v10 == 0) {
                        sub_140562720(this, v1, 1);
                        v3 = 0;
                        v4 = 1;
                        goto L_b14;
                    }
                    v3 = v10;
                    v4 = 0;
                    goto L_b14;
                continue_b8:
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1443098e0_34 *)v5->f0x28_64;
            if (v5 == NULL) break;
        }
        sub_140562720(this, v1, 1);
        v3 = 0;
        v4 = 1;
    }
L_b14:
    v11 = (struct s_1443098e0_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v11 != NULL) {
        *(uint32_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_50)), 0.0);
        v11->f0x1490_32 = *(uint32_u *)local_50;
        v11->f0x1494_32 = 0x3f000000;
        v11->f0x1498_64 = *(uint64_u *)&local_50[8];
        v11->f0x14a0_32 = 0;
        v12 = sub_144e238f0(v1->f0x9c_32);
        v13 = ((char *)((void *)v11)) + 7536;
        if ((uint8_t)v12 == 0) {
            sub_1409c75a0(((struct s_14002fb50_0 *)(v13)), 1);
        } else {
            sub_1409c76b0(((struct s_14002fb50_0 *)(v13)), ((void *)(&g_1465c7cb0)), 0);
        }
    }
    v14 = (struct s_1443098e0_37 *)sub_144dd7510(v1->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0xfa_8;
    if (v15 <= 11) {
        if (((uint32_t)3328 >> ((uint32_t)v15 & 0x1f)) & 1) {
            local_68 = 0;
            local_70 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1420c4250)), 0, &local_68)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_70);
        }
    }
    v16 = v15 == 8;
    if ((v4 | ((v3 == 1) & v16)) == 1) {
        local_78 = 0;
        local_80 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140e0f3d0)), 0, &local_78)));
        sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_80);
    }
    v17 = sub_14073c470(((struct class_1463e5de0 *)(v14->f0x20_64)), v14->f0xfa_8);
    if (!v16 && (uint8_t)v17 != 0) {
        if (sub_144eb3750(v14->f0x9c_32) == (uint64_t)v1) {
            local_88 = 0;
            local_90 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1416cb780)), 0, &local_88)));
            sub_140bdcb10(((void *)(this->f0x10_64)), &local_90);
        }
    }
    return;
}
