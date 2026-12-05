#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b0390.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140263e20.h"
#include "unsorted/1404933f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f68b80.h"

int8_t sub_1420b0390(struct s_140263e20_0 *a1, struct s_1420b0390_1 *a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_1420b0390_32 *v2;
    struct s_1420b0390_33 *v3;
    struct s_1420b0390_34 *v5;
    uint64_t v8, v9;
    struct s_1420b0390_35 *v10;
    uint32_t local_2c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1420b0390_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420b0390_33 *)v2->f0x10a0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x3d24_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = v5->f0x0_64;
    if (v8 == 0) {
        return 0;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (struct s_1420b0390_35 *)sub_144f68b80(v1);
    if (v10 != NULL) {
        sub_140019da0(v10->f0xcc00_32, &local_2c);
        v10 = (struct s_1420b0390_35 *)sub_140493a30(a2, local_2c, 0);
        if (v10 != NULL) {
            v10 = (struct s_1420b0390_35 *)sub_140263e20(a1, v8 + v9);
            if ((uint8_t)(uint64_t)v10 == 0) {
                return 0;
            }
        }
    }
    return 1;
}
