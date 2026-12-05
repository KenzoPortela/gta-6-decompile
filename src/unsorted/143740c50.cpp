#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143740c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140117cd0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465eeba0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740c50_32 *v1;
    struct s_143740c50_33 *v2;
    uint64_t v3;
    uint32_t v4;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = (struct s_143740c50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143740c50_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        v3 = ((uint64_t)(sub_140d6b8e0(v2)));
        if (v3 != 0) {
            v4 = *(uint32_u *)v3;
            return v4 == this->f0x14_32;
        }
    }
    return 0;
}
