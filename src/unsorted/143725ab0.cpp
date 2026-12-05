#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143725ab0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/143725a20.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464f31d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143725ab0_32 *v1;

    v1 = (struct s_143725ab0_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            return (uint32_t)(this->f0x10_32 == 0);
        }
    }
    return 0;
}
