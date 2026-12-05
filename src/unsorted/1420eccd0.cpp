#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eccd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1408c6c90.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146602870::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eccd0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1420eccd0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
            v3 = sub_1408c6c90((uint8_t)v2, v1->f0x9c_32);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
