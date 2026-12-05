#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144409e60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401e85d0.h"
#include "unsorted/144409dd0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146611270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144409e60_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144409e60_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v3 = sub_1401e85d0(v1);
        v2 = (uint32_t)v3 == this->f0x14_32;
    }
    return v2;
}
