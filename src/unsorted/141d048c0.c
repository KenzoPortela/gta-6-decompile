#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d048c0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/141034790.h"
#include "unsorted/1411c2960.h"
#include "unsorted/141307b40.h"
#include "unsorted/1416323b0.h"
#include "unsorted/141784db0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141b5b630.h"
#include "unsorted/141b5b6d0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145a7ce20.h"

void sub_141d048c0(struct s_141d048c0_0 *a1, void *a2, void *a3)
{
    struct s_141d048c0_32 *v1, *v8;
    uint64_t v2, v3, v4, v5, v7, v17, v23, v30, v34, v35;
    void *v6;
    uint32_t v9, v12, v13, v15, v21, v22, v28, v29, v38, v39;
    struct s_141d048c0_33 *v10;
    struct s_141d048c0_34 *v11;
    int32_t v14;
    struct s_141d048c0_41 *v16, *v18, *v19;
    uint8_t v20;
    struct s_141d048c0_35 *v24, *v26;
    struct s_141d048c0_37 *v25;
    struct s_141d048c0_38 *v27;
    struct s_141d048c0_42 *v31;
    bool v32, v41;
    struct s_141d048c0_43 *v33;
    struct s_141d048c0_39 *v36;
    struct s_141d048c0_40 *v37, *v40;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[20];

    v1 = (struct s_141d048c0_32 *)a1->f0x50_64;
    v2 = v1->f0x28_64;
    v3 = sub_141632450(v1->f0x48_64, a3);
    v4 = v1->f0x48_64;
    local_68 = (uint64_t)a3;
    v5 = sub_1411c2960(v4, a3);
    v6 = (void *)v1 + 248;
    local_70 = v2;
    local_78 = (uint64_t)v6;
    v7 = sub_141307c00(v6, (int32_t)v3 + v2);
    v8 = (struct s_141d048c0_32 *)a1->f0x50_64;
    local_88 = v7;
    v9 = v8->f0x80_32 - 1;
    v8->f0x80_32 = v9;
    v10 = *(ptr_u *)(v8->f0xb0_64 + ((uint64_t)v9 << 3));
    v11 = (struct s_141d048c0_34 *)v10->f0x8_64;
    v12 = v11->f0x0_32;
    if ((v12 & 0x70) < 80 || (v12 & 6) == 2) {
        local_80 = (uint64_t)v10;
        sub_140bdc3f0(local_60, v11);
        v13 = *(uint32_u *)local_60;
        v14 = *(uint32_u *)&local_60[16];
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(local_60);
            } else {
                sub_145282af0(local_60);
            }
        }
        sub_141784f00(a1, local_80);
        if (v14 >= 0) {
            if (v14 <= (int32_t)v5) {
                v15 = 0;
                v16 = NULL;
                do {
                    v17 = sub_141632450(v1->f0x48_64, local_68);
                    v18 = (struct s_141d048c0_41 *)sub_141307c00(local_78, (int32_t)v17 + local_70);
                    if ((uint32_t)v14 != v15) {
                        if (local_88 == (uint64_t)v18) {
                            v19 = v18;
                            goto continue_b28;
                        }
                        ((void (*)(FD_ANYARGS))sub_1445e7900)(a1, local_60, v18, a1,   &v19);
                        if (*(uint8_t *)local_60 != 1) {
                            v20 = 0;
                            *(uint8_t *)a2 = v20;
                            return;
                        }
                    } else {
                        ((void (*)(FD_ANYARGS))sub_141b5b630)(a1, local_60, v18->f0x58_64,   &v19);
                        if (*(uint8_t *)local_60 == 0) {
                            v20 = 0;
                            *(uint8_t *)a2 = v20;
                            return;
                        }
                        v16 = v18;
                    }
                continue_b28:
                    v21 = v15 + 1;
                    v15 = v21;
                } while ((uint32_t)v5 + 1 != v15);
                if (local_88 == (uint64_t)v16) {
                    v20 = 1;
                    *(uint8_t *)a2 = v20;
                    return;
                }
                ((void (*)(FD_ANYARGS))sub_1445e7900)(a1, local_60, local_88, a1,   &v19);
                if (*(uint8_t *)local_60 == 1) {
                    v20 = 1;
                    *(uint8_t *)a2 = v20;
                    return;
                }
                v20 = 0;
                *(uint8_t *)a2 = v20;
                return;
            }
        }
        ((void (*)(FD_ANYARGS))sub_141b5b630)(a1, local_60, *(uint64_u *)(local_88 + 88),   &v19);
        if (*(uint8_t *)local_60 != 1) {
            v20 = 0;
            *(uint8_t *)a2 = v20;
            return;
        }
        if ((int32_t)v5 < 0) {
            v20 = 1;
            *(uint8_t *)a2 = v20;
            return;
        }
        v22 = (uint32_t)v5 + 1;
        do {
            v23 = sub_141632450(v1->f0x48_64, local_68);
            v19 = (struct s_141d048c0_41 *)sub_141307c00(local_78, (int32_t)v23 + local_70);
            if (local_88 != (uint64_t)v19) {
                ((void (*)(FD_ANYARGS))sub_1445e7900)(a1, local_60, v19, a1,   &v19);
                if (*(uint8_t *)local_60 != 1) {
                    v20 = 0;
                    *(uint8_t *)a2 = v20;
                    return;
                }
            }
            v22 = v22 - 1;
        } while (v22 != 0);
    } else {
        v24 = (struct s_141d048c0_35 *)sub_145a7ce20(v1->f0x268_64, v10, (uint32_t)v5);
        v25 = (struct s_141d048c0_37 *)local_88;
        v26 = (struct s_141d048c0_35 *)(a1->f0x58_64 + 64);
        v24->f0x0_64 = v26->f0x0_64;
        v24->f0x8_64 = (uint64_t)v26;
        *(ptr_u *)(v26->f0x0_64 + 8) = v24;
        v26->f0x0_64 = (uint64_t)v24;
        v27 = (struct s_141d048c0_38 *)v25->f0x58_64;
        v28 = v25->f0x18_32;
        v29 = v27->f0x30_32;
        v30 = sub_141632cc0(a1->f0x50_64, a1->f0x58_64, v27);
        v24->f0x20_64 = v30;
        if ((v25->f0x10_8 & 1) != 0) {
            v31 = (struct s_141d048c0_42 *)local_88;
            v32 = v29 == v28;
            v33 = (struct s_141d048c0_43 *)v31->f0x58_64;
            if (v32 ^ (v33->f0x30_32 == v31->f0x18_32)) {
                ((uint64_t (*)(FD_ANYARGS))sub_141b5b6d0)(local_60, v33, a1->f0x50_64 + 328,   &v30);
                if (*(uint8_t *)local_60 != 1) {
                    v20 = 0;
                    *(uint8_t *)a2 = v20;
                    return;
                }
            } else {
                v30 = (v30 & 0xffffffffffffff00) | (uint8_t)v32;
            }
        }
        if ((int32_t)v5 < 0) {
            v20 = 1;
            *(uint8_t *)a2 = v20;
            return;
        }
        local_80 = (uint64_t)a2;
        v34 = 0;
        do {
            v35 = sub_141632450(v1->f0x48_64, local_68);
            v36 = (struct s_141d048c0_39 *)sub_141307c00(local_78, (int32_t)v35 + local_70);
            if (local_88 == (uint64_t)v36) {
                v19 = (struct s_141d048c0_41 *)v24->f0x20_64;
                *(ptr_u *)((void *)v24 + (v34 << 3) + 72) = v19;
            } else {
                v37 = (struct s_141d048c0_40 *)v36->f0x58_64;
                v38 = v36->f0x18_32;
                v39 = v37->f0x30_32;
                v19 = (struct s_141d048c0_41 *)sub_141632cc0(a1->f0x50_64, a1->f0x58_64, v37);
                *(ptr_u *)((void *)v24 + (v34 << 3) + 72) = v19;
                if ((v36->f0x10_8 & 1) == 0) goto continue_b7;
                v40 = (struct s_141d048c0_40 *)v36->f0x58_64;
                v41 = v39 == v38;
                if (!(v41 ^ (v40->f0x30_32 == v36->f0x18_32))) {
                    v19 = (struct s_141d048c0_41 *)(((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)v41);
                    goto continue_b7;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_141b5b6d0)(local_60, v40, a1->f0x50_64 + 328,   &v19);
                if (*(uint8_t *)local_60 != 1) {
                    a2 = (void *)local_80;
                    v20 = 0;
                    *(uint8_t *)a2 = v20;
                    return;
                }
            }
        continue_b7:
            v34 = v34 + 1;
        } while ((uint32_t)v5 + 1 != v34);
        a2 = (void *)local_80;
    }
    v20 = 1;
    *(uint8_t *)a2 = v20;
    return;
}
