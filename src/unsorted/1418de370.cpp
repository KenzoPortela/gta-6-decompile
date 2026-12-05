#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418de370.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c7d20.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/140d76300.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145e8d8b0.h"

void sub_1418de370(struct s_1418de370_0 *a1)
{
    struct s_1418de370_32 *v1;
    struct s_1418de370_33 *v2;
    uint32_t v3, v4, v6, v7, v10, v14;
    struct s_1418de370_34 *v5;
    struct s_1418de370_36 *v8;
    struct s_1418de370_37 *v9;
    void *v11, *v12, *v15, *v17;
    struct s_1418de370_38 *v13;
    uint64_t v16;
    struct s_1418de370_39 *v18;
    struct s_14049c360_0 *v19;
    uint64_t local_60;

    if ((a1->f0x8e9_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1418de370_32 *)a1->f0x9a8_64;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v2 = (struct s_1418de370_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = v2->f0xc_32;
                v2->f0xc_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v5 = (struct s_1418de370_34 *)a1->f0x9b0_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = v5->f0xc_32;
                v5->f0xc_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)&a1->f0x9a8_64 = 0;
    }
    v8 = (struct s_1418de370_36 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1418de370_37 *)v8->f0x6e70_64;
    if (v9 != NULL) {
        v10 = v9->f0x14_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x18_64;
            v12 = ((char *)(v11)) + ((uint64_t)v10 << 3);
            local_60 = (uint64_t)v12;
            do {
                v13 = ((struct s_1418de370_38 *)(*(ptr_u *)v11));
                do {
                    v14 = v13->f0xc_32;
                    if (v14 == 0) goto continue_b21;
                    v15 = (void *)v13->f0x10_64;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(((char *)(v15)) + v16);
                        if (v17 == NULL) goto continue_b20;
                        if ((uint8_t)VCALL(v17, 0)(v17, 0x74593e97)   == 0) goto continue_b20;
                        v18 = (struct s_1418de370_39 *)sub_144f97130(48);
                        if (v18 != NULL) {
                            sub_140805b00(v18);
                        }
                        v18->f0x0_32 = (uint32_t)((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)a1))->vf145();
                        sub_1403c7d20(v17, v18, 0, 0);
                        goto L_b27;
                    continue_b20:
                        v16 = v16 + 8;
                    } while ((uint64_t)v14 << 3 != v16);
                continue_b21:
                    v13 = (struct s_1418de370_38 *)v13->f0x28_64;
                } while (v13 != NULL);
                v11 = ((char *)(v11)) + 8;
            } while (v11 != v12);
        }
    }
L_b27:
    v19 = (struct s_14049c360_0 *)v8->f0x6e68_64;
    if (v19 != NULL) {
        sub_14049c360(v19, 0xbaaf8734);
        a1->f0x8e9_8 = a1->f0x8e9_8 & 0xfe;
    }
    return;
}
