#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c3f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/140767660.h"
#include "unsorted/141b0ec40.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145301db0.h"

int32_t class_1465c7ce0::vf5()
{
    struct s_1420c3f60_32 *v1;
    struct s_1420c3f60_33 *v2;
    uint32_t v3, v7, v9;
    struct s_1420c3f60_34 *v4;
    struct s_1420c3f60_35 *v5;
    uint8_t v6;
    struct s_1420c3f60_36 *v8;
    uint64_t local_30;

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = (struct s_1420c3f60_32 *)this->f0x10_64;
    v2 = (struct s_1420c3f60_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1420c3f60_34 *)sub_144dd7510(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420c3f60_35 *)sub_1450572a0(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0x10_8 & 4) >> 2;
    }
    if (this->f0x58_32 != -1) {
        if (v1 == NULL) {
            if (v6 != 0) goto L_b5;
        } else if ((!(as_f32((uint32_t)sub_1406d1ee0(v1->f0x4c_32)) > 6.0f) | v6) != 0) goto L_b5;
        local_30 = 0xbf80000000000100;
        sub_140767660(v5, ((struct s_140767660_1 *)(&local_30)));
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
        return 0;
    }
L_b5:
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (this->f0x44_8 != 0 || (v6 & this->f0x45_8) == 0) {
        return v7;
    }
    v8 = (struct s_1420c3f60_36 *)sub_144dd7540(v3);
    if (v8 == NULL) {
        return v7;
    }
    v9 = v8->f0x10_32;
    if (!((v9 >> 24) & 1)) {
        v8->f0x10_32 = v9 | 0x1000000;
        if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
            ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 24);
        }
    }
    return 0;
}
