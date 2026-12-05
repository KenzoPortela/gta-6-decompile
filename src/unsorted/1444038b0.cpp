#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444038b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/144403860.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146614510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444038b0_32 *v1;
    struct s_1444038b0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1444038b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444038b0_33 *)sub_144db7b80(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (int32_t)(v2->f0x4dc_32 << 29) >> 29;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == this->f0x14_32);
        }
    }
    return 0;
}
