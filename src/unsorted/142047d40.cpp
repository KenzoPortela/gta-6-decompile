#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142047d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401c24f0.h"
#include "unsorted/142047d00.h"
#include "unsorted/144e587b0.h"

int8_t class_1464f6a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047d40_32 *v1;
    struct s_142047d40_33 *v2;
    uint32_t v3;

    v1 = (struct s_142047d40_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142047d40_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = (uint32_t)v2->f0x3da_8 & 0x1f;
            return this->f0x14_32 == v3;
        }
    }
    return 0;
}
