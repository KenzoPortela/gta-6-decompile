#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444de2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140341340.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140a00460.h"
#include "unsorted/141081720.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/14183f490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141df28b0.h"
#include "unsorted/143462d90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/14526e340.h"

void sub_1444de2b0(struct s_1444de2b0_0 *a1, uint32_t a2)
{
    struct s_14183f6f0_1 *v1;
    struct s_1444de2b0_32 *v2;
    uint64_t v3, v4, v5, v7, v10, v11;
    bool v6;
    void *v8, *v9, *v14;
    struct s_1444de2b0_33 *v12;
    struct s_1444de2b0_34 *v13;
    uint32_t v15, v18, v19, v21;
    uint128_t v16, v20;
    struct s_144e2d5a0_0 *v17;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[237];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = (struct s_14183f6f0_1 *)sub_1444de4f0(a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_128)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_128[236] = *(uint8_t *)&local_128[236] & 0xbd;
    *(uint32_u *)&local_128[224] = 0;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1464089a0 *)((struct class_1464089a0 *)v9))->ctor(((struct s_1404e9720_34 *)(local_128)));
            v10 = a1->f0x0_64;
            v11 = a1->f0x8_64;
            *(uint64_u *)local_168 = v10;
            *(uint64_u *)&local_168[8] = v11;
            if (v10 != 0) {
                v12 = (struct s_1444de2b0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_168)));
                if (v12 != NULL) {
                    v13 = (struct s_1444de2b0_34 *)sub_144d9f7c0(v12->f0x9c_32);
                    if (v13 != NULL) {
                        sub_140a00d80(((struct s_140030170_0 *)(((char *)((void *)v13)) + 8144)), 0);
                        v14 = ((char *)((void *)v13)) + 5440;
                        v15 = v13->f0x1550_32;
                        local_148 = *(uint128_t *)v14;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v15, 1,   &v16);
                        v17 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v13);
                        sub_141083180(v13->f0x8_64, ((struct s_140008a30_3 *)(local_168)), v17, v16);
                        v18 = v13->f0x1550_32;
                        v19 = *(uint32_u *)local_168;
                        local_158 = *(uint128_t *)v14;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v18, 1,   &v20);
                        sub_141083180(v13->f0x8_64, ((struct s_140008a30_3 *)(local_168)), v17, v20);
                        v21 = *(uint32_u *)&local_168[4];
                        *(uint32_u *)(((char *)(v9)) + 528) = v19;
                        *(uint32_u *)(((char *)(v9)) + 532) = v21;
                    }
                }
            }
            local_138 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_138)), ((struct s_1400016d0_33 *)(v9)), 175, 0.0, 0, 0, 0, 0, 0);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void *sub_1444de4f0(uint32_t a1)
{
    struct s_1444de4f0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_1444de4f0_33 *v5;

    v1 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v2 = v1->f0x28c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    v4 = __clobbered_rcx;
    do {
        v5 = ((struct s_141df28b0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 588) << 4) + 8)));
        if (v5 == NULL) goto continue_b6;
        if ((v5->f0x28_8 & 2) != 0 && v5->f0x10c_32 == a1) {
            v4 = (v4 & 0xffffffffffffff00) | v5->f0x112_8;
            if ((uint8_t)sub_144fc30b0(v4) != 0) {
                return (void *)v5;
            }
        }
    continue_b6:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return NULL;
}
