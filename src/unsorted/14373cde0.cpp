#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373cde0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142ceaa30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146357ee0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373cde0_32 *v1;
    struct s_14373cde0_33 *v2;
    struct s_14373cde0_34 *v3;

    v1 = (struct s_14373cde0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373cde0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14373cde0_34 *)v2->f0x1e68_64;
            if (v3 != NULL) {
                if (v3->f0x14_8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
