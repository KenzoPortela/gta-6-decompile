#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144429a90.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14016a500.h"
#include "unsorted/14093a530.h"
#include "unsorted/142dbe800.h"
#include "unsorted/144429a20.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146602510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144429a90_32 *v1;
    struct s_144429a90_33 *v2;

    v1 = (struct s_144429a90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144429a90_33 *)sub_14093a530(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_142dbe800(v2->f0x8_64, ((void *)(v2->f0x240_64)));
        }
    }
    return 0;
}
