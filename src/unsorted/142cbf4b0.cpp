#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401331f0.h"
#include "unsorted/142aec820.h"
#include "unsorted/142cbf450.h"
#include "unsorted/144e6d7e0.h"

void class_146368750::vf19(struct s_14004dc20_0 *a2)
{
    struct s_1401331f0_1 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    uint32_t local_1c;

    v1 = (struct s_1401331f0_1 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (v2 != 0) {
        v3 = this->f0x10_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1401331f0(&local_1c, v1);
            v5 = local_1c;
            if (v5 == 0) {
                return;
            }
            v4 = v5;
        }
        sub_142af4f50(v2, v4, this->f0x14_8);
    }
    return;
}
