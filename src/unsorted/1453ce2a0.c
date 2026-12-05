#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ce2a0.h"
#include "unsorted/140003340.h"
#include "unsorted/140005970.h"
#include "unsorted/1400699b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14036cfa0.h"
#include "unsorted/1407aa590.h"
#include "unsorted/144371680.h"
#include "unsorted/144e7e560.h"
#include "unsorted/1452185d0.h"

void sub_1453ce2a0(struct s_1453ce2a0_0 *a1, void *a2)
{
    uint64_t v1, v5, v8, v9, v10, v13, v19;
    struct s_1453ce2a0_33 *v2, *v14;
    int32_t v3;
    int64_t v4;
    void *v6, *v12, *v16, *v18, *v20;
    uint32_t v7, v11, v17;
    struct s_1453ce2a0_34 *v15;
    struct s_14036d120_1 *v21;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = VCALL(a2, 3)(a2);
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16) + 32);
    v3 = a1->f0x4_32 - 1;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
        for (;;) {
            v5 = v4 << 3;
            v6 = *(ptr_u *)(a1->f0x8_64 + v5);
            if ((uint8_t)VCALL(v6, 20)(v6, a2)   == 0) {
                v7 = a1->f0x34_32;
                if (v7 == 0) {
                    sub_144372360(a1, v5 + a1->f0x8_64);
                } else {
                    v8 = a1->f0x38_64;
                    local_60 = (uint64_t)v7 << 5;
                    local_70 = v8;
                    local_68 = v8 + 4;
                    v9 = 0;
                    v10 = 0;
                    do {
                        v11 = *(uint32_u *)(local_70 + v10);
                        if (v11 != (uint32_t)VCALL(v6, 2)(v6)) {
                            v9 = (uint32_t)v9;
                        } else {
                            v12 = *(ptr_u *)v6;
                            local_71 = v9;
                            if ((uint8_t)VTCALL(v12, 13)(v6)   != 0) {
                                v13 = __clobbered_rcx;
                            } else {
                                if (*(uint8_t *)(local_70 + v10 + 24) == 0) {
                                    v14 = *(ptr_u *)(local_70 + v10 + 8);
                                } else {
                                    v14 = v2;
                                }
                                if ((uint8_t)sub_144e7e5e0(v14->f0x88_8) != 0) {
                                    v9 = v11;
                                } else {
                                    v9 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                                    if (*(uint64_u *)(local_70 + v10 + 16) == 0) goto continue_b20;
                                }
                                v15 = (struct s_1453ce2a0_34 *)sub_1401ef860(v14, local_68 + v10);
                                if (v15 == NULL) {
                                    v13 = __clobbered_rcx;
                                } else {
                                    v13 = (__clobbered_rcx & 0xffffffffffffff00) | v15->f0x38_8;
                                    if ((uint8_t)sub_140005970(v13) == 0) {
                                        v9 = (v9 & 0xffffffffffffff00) | 1;
                                        if (*(uint64_u *)(local_70 + v10 + 16) == 0) goto continue_b20;
                                        v16 = *(ptr_u *)(v15->f0x8_64 + 24);
                                        VCALL(v16, 21)(v16, local_58);
                                        v13 = local_70;
                                        if (*(uint32_u *)(v13 + v10) == *(uint32_u *)&local_58[20]) goto continue_b20;
                                    }
                                }
                            }
                            v9 = (uint32_t)((v13 & 0xffffffffffffff00) | local_71);
                            *(uint32_u *)(local_70 + v10) = 0;
                        }
                    continue_b20:
                        v10 = v10 + 32;
                    } while (local_60 != v10);
                    if (((uint8_t)v9 & 1) == 0) {
                        sub_144372360(a1, v5 + a1->f0x8_64);
                    }
                }
            }
            if (v4 < 1) break;
            v4 = v4 - 1;
        }
    }
    v17 = a1->f0x34_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x38_64;
        v19 = 0;
        do {
            v20 = v18 + v19;
            if (*(uint32_u *)v20 != 0) goto continue_b5;
            v21 = (struct s_14036d120_1 *)sub_1407aa840(a2, *(uint32_u *)(v20 + 4), *(uint64_u *)(v20 + 8), v2, 0);
            if (v21 != NULL) {
                sub_14036d050(a1, v21);
            }
        continue_b5:
            v19 = v19 + 32;
        } while ((uint64_t)v17 << 5 != v19);
    }
    if ((int32_t)a1->f0x4_32 <= 1) {
        sub_1452185d0(a1);
    }
    return;
}
