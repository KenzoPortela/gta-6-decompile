#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ad870.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1442ad840.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d1210::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad870_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_1442ad870_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = this->f0x18_32;
            v4 = v2 + ((uint64_t)(v3 >> 5) << 2) + 20;
            *(uint32_u *)v4 = (*(uint32_u *)v4 & ~((uint32_t)1 << (v3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & -(uint32_t)this->f0x1c_8);
        }
    }
    return;
}
