#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143716320.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1424e2c50.h"
#include "unsorted/1437162b0.h"
#include "unsorted/144e587b0.h"

int8_t class_1464f9d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143716320_32 *v1;
    uint64_t v2;

    v1 = (struct s_143716320_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_1424e2c50(*(uint32_u *)(v1->f0x20_64 + 480), v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
