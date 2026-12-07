#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141621d00.h"
#include "unsorted/140001000.h"
#include "unsorted/141621d40.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144eda0b0.h"

uint64_t class_1465d0ae0::vf6()
{
    struct s_141621d00_32 *v1;

    v1 = (struct s_141621d00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_141621d00_32 *)sub_144eda700(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_141621d40(((struct s_141621d40_0 *)(v1)));
        }
    }
    return (uint64_t)v1;
}
