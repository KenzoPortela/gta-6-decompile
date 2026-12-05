#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143720310.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405e2810.h"
#include "unsorted/141a22b10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int32_t class_1464f4cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143720310_32 *v1;
    struct s_143720310_33 *v2;

    v1 = (struct s_143720310_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143720310_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_141a22b10(((void *)(v2->f0xf0_64)), v2->f0xf8_16, this->f0x14_32);
        }
    }
    return 0;
}
