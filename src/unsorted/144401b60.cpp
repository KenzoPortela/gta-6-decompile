#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144401b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140132370.h"
#include "unsorted/144401af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fc04a0.h"

int8_t class_146615350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144401b60_32 *v1;
    struct s_144401b60_33 *v2;

    v1 = (struct s_144401b60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144401b60_33 *)sub_144fc04a0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x100_8 & 1;
        }
    }
    return 0 & 1;
}
