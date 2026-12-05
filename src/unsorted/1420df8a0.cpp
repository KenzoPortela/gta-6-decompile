#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420df8a0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140104a00.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fc6390.h"
#include "unsorted/14515d910.h"
#include "unsorted/1454ba180.h"

int32_t class_1465fee10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420df8a0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1454ba180_0 *v4;
    struct s_144fc6390_0 *v5;

    v1 = (struct s_1420df8a0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 3) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 != 2) {
            return v3;
        }
        v4 = (struct s_1454ba180_0 *)sub_14515d910(v1->f0x9c_32);
        if (v4 == NULL) {
            return v3;
        }
        return sub_1454ba180(v4);
    }
    v5 = (struct s_144fc6390_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v5 != NULL) {
        return sub_144fc6390(v5);
    }
    return 0;
}
