#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557c170.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142047540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f7c70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557c170_32 *v1;
    struct s_14557c170_33 *v2;

    v1 = (struct s_14557c170_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14557c170_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x10_8 & 0x20) >> 5;
        }
    }
    return 0;
}
