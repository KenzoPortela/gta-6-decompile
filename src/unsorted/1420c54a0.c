#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c54a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/1420c50d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2e850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d3db0__vf4(uint64_t a1, struct s_1420c54a0_1 *a2)
{
    uint64_t rbx;
    struct s_1420c54a0_32 *v1;
    uint32_t v2, v10, v13, v16, v17;
    struct s_1420c54a0_33 *v3;
    uint16_t v4;
    struct s_1420c54a0_34 *v5;
    struct s_1420c54a0_35 *v6;
    struct s_1420c54a0_39 *v7;
    struct s_1420c54a0_37 *v8;
    struct s_1420c54a0_36 *v9;
    void *v11;
    uint64_t v12, v14;
    struct s_1420c54a0_38 *v15;

    v1 = (struct s_1420c54a0_32 *)sub_144e6ea00(a2, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1420c54a0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x10_32;
    if ((((uint8_t)v4 & 0x20) == 0 || v3->f0x898_64 == 0) && (!((v4 >> 11) & 1) || v3->f0x8e8_64 == 0)) {
        if ((uint8_t)sub_144e2e850(v3->f0x4e0_32) == 0) {
            if ((uint8_t)sub_144e2e850(v3->f0x4e4_32) == 0) {
                return v2;
            }
        }
    }
    if (v3->f0x754_8 != 0) {
        return v2;
    }
    v5 = (struct s_1420c54a0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v5 == NULL) {
        return v2;
    }
    v6 = (struct s_1420c54a0_35 *)v5->f0x18_64;
    if (v6 == NULL) {
        v7 = (struct s_1420c54a0_39 *)v5->f0x10_64;
        if (v7 == NULL) {
            return v2;
        }
        v8 = (struct s_1420c54a0_37 *)sub_141bf71f0(v7->f0x20_64);
        if (v8 == NULL) {
            return v2;
        }
    } else {
        v9 = (struct s_1420c54a0_36 *)v6->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v8 = *(ptr_u *)(v11 + v12);
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b15;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v9 = (struct s_1420c54a0_36 *)v9->f0x28_64;
            if (v9 == NULL) {
                return v2;
            }
        }
    }
break_b15:
    v13 = v8->f0x48_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 != NULL) {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v2 = (rbx & 0xffffffffffffff00) | ((v15->f0x0_64 == 0) | ((((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) != 0));
        }
    }
    return v2;
}
