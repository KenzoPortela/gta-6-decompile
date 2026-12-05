#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf2f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401331f0.h"
#include "unsorted/142aec820.h"
#include "unsorted/142cbf260.h"
#include "unsorted/144e6d7e0.h"

void class_1463688b0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_1401331f0_1 *v1;
    struct s_142cbf2f0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = (struct s_1401331f0_1 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cbf2f0_32 *)sub_144e6ea20(a2, this->f0xc_32);
    if (v2 != NULL) {
        v3 = this->f0x10_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1401331f0(&local_1c, v1);
            v4 = local_1c;
        }
        sub_142af59c0(v4, v2->f0x30_8, v2->f0x9c_32);
    }
    return;
}
