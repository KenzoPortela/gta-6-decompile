#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003b570.h"
#include "unsorted/140066af0.h"
#include "unsorted/140560450.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145304d90.h"

void class_1465c7fa0::vf4()
{
    struct s_1420c2f90_32 *v1;
    struct s_1420c2f90_33 *v2;
    bool v3;
    uint8_t v4, v10;
    struct s_1420c2f90_34 *v5;
    uint32_t v6, v12;
    void *v7;
    uint64_t v8;
    struct s_1420c2f90_35 *v9;
    struct s_1420c2f90_36 *v11;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_78 = ((uint64_u)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_78[8])));
    v1 = (struct s_1420c2f90_32 *)this->f0x10_64;
    v2 = (struct s_1420c2f90_33 *)sub_144db7a60(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_145304d90(v2->f0x9c_32);
    }
    if (v1 != NULL) {
        v5 = (struct s_1420c2f90_34 *)v1->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 == NULL) goto continue_b8;
                if ((uint8_t)VCALL(v9, 0)(v9, 0x645ca269)   != 0) {
                    v10 = v4 | (v9->f0x20_32 != 0);
                    goto L_b18;
                }
            continue_b8:
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b9:
            v5 = (struct s_1420c2f90_34 *)v5->f0x28_64;
        } while (v5 != NULL);
    }
    v10 = v4;
L_b18:
    if (v10 != 0) {
        local_68 = *(uint128_u *)local_78;
        sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_68);
    } else {
        local_58 = *(uint128_u *)local_78;
        sub_140bdcb10(((void *)(this->f0x10_64)), &local_58);
    }
    if (!v3) {
        v11 = (struct s_1420c2f90_36 *)sub_1450f21c0(v2->f0x9c_32);
        if (v11 != NULL) {
            v12 = v11->f0x10_32;
            v11->f0x10_32 = ((-(uint32_t)this->f0x31_8 ^ v12) & 0x40000) ^ ((v12 & 0xfffdffff) | (-(uint32_t)this->f0x30_8 & 0x20000));
            this->f0x30_16 = 0;
        }
    }
    return;
}
