#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204b940.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140d37bb0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146357520::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140d383a0_0 *v1;
    struct s_140d383a0_1 *v2;

    v1 = (struct s_140d383a0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140d383a0_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            return sub_140d383a0(v1, v2, this->f0x18_8, this->f0x19_8);
        }
    }
    return 0;
}
