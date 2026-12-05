#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b5e60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140de50d0.h"
#include "unsorted/142d2f440.h"
#include "unsorted/1442b5e00.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465cf3d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442b5e60_32 *v1;
    struct s_1442b5e60_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1442b5e60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b5e60_33 *)sub_140de5ee0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if ((v3 & 1) == 0) {
        v4 = 0;
    } else {
        if (v2->f0x1719_8 != 0) {
            return 1;
        }
        v4 = 1;
    }
    if ((v3 & 2) != 0) {
        if (v2->f0x1719_8 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
