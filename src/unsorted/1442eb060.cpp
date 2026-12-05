#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442eb060.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b952b0.h"
#include "unsorted/142bf2400.h"
#include "unsorted/1442eafc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465cacb0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442eb060_32 *v1;
    uint64_t v2, v9, v13, v14;
    struct s_1442eb060_33 *v3;
    struct s_1442eb060_36 *v4;
    struct s_1442eb060_35 *v5;
    struct s_1442eb060_37 *v6;
    uint32_t v7, v11;
    void *v8, *v12;
    struct s_1442eb060_34 *v10;
    uint128_t v15, v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1442eb060_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442eb060_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            v4 = (struct s_1442eb060_36 *)v1->f0x10_64;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = (struct s_1442eb060_37 *)v4->f0x20_64;
                for (;;) {
                    v7 = v6->f0xc_32;
                    if (v7 != 0) {
                        v8 = (void *)v6->f0x10_64;
                        v9 = 0;
                        do {
                            v5 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                            if (v5 != NULL) {
                                if ((uint8_t)VCALL(v5, 0)(v5, 0x29432610)   != 0) goto break_b20;
                            }
                            v9 = v9 + 8;
                        } while ((uint64_t)v7 << 3 != v9);
                    }
                    v6 = (struct s_1442eb060_37 *)v6->f0x28_64;
                    if (v6 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        } else {
            v10 = (struct s_1442eb060_34 *)v3->f0x20_64;
            for (;;) {
                v11 = v10->f0xc_32;
                if (v11 != 0) {
                    v12 = (void *)v10->f0x10_64;
                    v13 = 0;
                    do {
                        v5 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                        if (v5 != NULL) {
                            if ((uint8_t)VCALL(v5, 0)(v5, 0x29432610)   != 0) goto break_b20;
                        }
                        v13 = v13 + 8;
                    } while ((uint64_t)v11 << 3 != v13);
                }
                v10 = (struct s_1442eb060_34 *)v10->f0x28_64;
                if (v10 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    break_b20:
        v14 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
        if (((v14 == 0) | (v5 == NULL)) != 0) {
            v2 = 0;
        } else if (sub_140b961d0(v5->f0x20_32) == 0) {
            v2 = 0;
        } else if ((int32_t)v5->f0x24_32 < 0) {
            v2 = 0;
        } else {
            local_68 = *(uint128_t *)(v14 + 112);
            sub_144dc3790(&local_68, &local_58);
            v15 = *(uint128_t *)(((char *)((void *)v5)) + 160);
            v16 = local_58;
            local_88 = *(uint128_t *)(((char *)((void *)v5)) + 176);
            local_78 = v15;
            local_98 = v16;
            v17 = sub_142bf31b0(&local_78, &local_88, &local_98);
            v18 = insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), 0.0f)), 0, 32);
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v18) & v_fcmp_ole32x4(v18, (uint128_t)this->f0x14_32));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
