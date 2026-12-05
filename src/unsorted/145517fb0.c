#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145517fb0.h"
#include "unsorted/140051860.h"
#include "unsorted/140066080.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/14082fec0.h"
#include "unsorted/14082fee0.h"
#include "unsorted/141406f00.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

int32_t sub_145517fb0(struct s_145517fb0_0 *a1, void *a2)
{
    uint32_t v1, v2, v8, v11, v12, v17;
    struct s_1407cd3d0_1 *v3;
    uint64_t v4, v5, v9, v14, v16;
    struct s_145517fb0_33 *v6;
    struct s_140051860_0 *v7;
    void *v10;
    uint8_t v13;
    uint16_t v15;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x10_32;
    if ((a1->f0x14_8 & 1) == 0) {
        *(uint128_t *)local_58 = 0;
        v3 = (struct s_1407cd3d0_1 *)a1->f0x20_64;
        v4 = sub_14082fec0(0, 6);
        sub_14082fee0(v3, 0x80000000, (uint32_t)v4, local_58);
        if (*(int32_u *)&local_58[4] > -1 || *(uint32_u *)local_58 != 0x80010000) {
            sub_1407cd3d0(&local_48, a1->f0x20_64, a2);
            v5 = local_48;
            local_78 = v5;
            if (v5 == 0) {
                local_7c = 0xffffffff;
            } else {
                local_7c = (uint32_t)sub_145171ec0(local_78);
            }
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_68[8] = local_78;
            v7 = (struct s_140051860_0 *)v6->f0x1478_64;
            v8 = 0;
            v9 = 0;
            for (;;) {
                *(ptr_u *)local_68 = (void *)a1 + 40 + v8;
                sub_140051860(v7, local_58, 2, local_68, &local_70, 1);
                if (local_70 != 0) break;
                v9 = v9 + 1;
                if (v1 == v9) {
                    v9 = 0xffffffff;
                    break;
                }
                v8 = v8 + v2;
            }
            if (local_78 == 0) {
                return v9;
            }
            sub_145171ef0(local_7c);
            return v9;
        }
    }
    v10 = (void *)a1 + 40;
    if (v2 != 4) {
        if (v2 != 8) {
            if (v2 != 2) {
                if (v2 != 1) {
                    v11 = 0;
                    for (;;) {
                        if ((uint32_t)memcmp(v10, a2, v2) == 0) break;
                        v12 = v11 + 1;
                        if (v1 == v12) {
                            return 0xffffffff;
                        }
                        v10 = v10 + v2;
                        v11 = v12;
                    }
                    v9 = v11;
                } else {
                    v13 = *(uint8_t *)a2;
                    v14 = 0;
                    do {
                        if (*(uint8_t *)(v10 + v14) == v13) {
                            return (uint64_t)(uint32_t)v14;
                        }
                        v14 = v14 + 1;
                    } while (v1 != v14);
                    v9 = 0xffffffff;
                }
            } else {
                v15 = *(uint16_u *)a2;
                v14 = 0;
                do {
                    if (*(uint16_u *)(v10 + (v14 << 1)) == v15) {
                        return (uint64_t)(uint32_t)v14;
                    }
                    v14 = v14 + 1;
                } while (v1 != v14);
                v9 = 0xffffffff;
            }
        } else {
            v16 = *(uint64_u *)a2;
            v14 = 0;
            do {
                if (*(uint64_u *)(v10 + (v14 << 3)) == v16) {
                    return (uint64_t)(uint32_t)v14;
                }
                v14 = v14 + 1;
            } while (v1 != v14);
            v9 = 0xffffffff;
        }
    } else {
        v17 = *(uint32_u *)a2;
        v14 = 0;
        do {
            if (*(uint32_u *)(v10 + (v14 << 2)) == v17) {
                return (uint64_t)(uint32_t)v14;
            }
            v14 = v14 + 1;
        } while (v1 != v14);
        v9 = 0xffffffff;
    }
    return v9;
}
