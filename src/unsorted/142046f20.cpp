#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142046f20.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143854460.h"
#include "unsorted/144dc05e0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1464f8810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046f20_32 *v1;
    struct s_142046f20_33 *v2;

    v1 = (struct s_142046f20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142046f20_33 *)sub_144dc05e0(v1->f0x9c_32, 0, 0);
        if (v2 != NULL && v2->f0x30_8 == 2) {
            return sub_14385aa00(v2);
        }
    }
    return 0;
}
