#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d89300.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145d892c0.h"

int8_t class_1464f94d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d89300_32 *v1;
    struct s_145d89300_33 *v2;
    struct s_145d89300_34 *v3;

    v1 = (struct s_145d89300_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145d89300_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145d89300_34 *)sub_1450572a0(v2->f0x9c_32);
            if (v3 != NULL) {
                return this->f0x14_8 == (uint8_t)((v3->f0x10_32 >> 2) & 1);
            }
        }
    }
    return 0;
}
