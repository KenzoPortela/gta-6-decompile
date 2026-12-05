#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fff50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1418fffb0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146615290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1418fff50_32 *v1;
    struct s_1418fff50_33 *v2;

    v1 = (struct s_1418fff50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_1418fff50_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL || v2->f0x30_8 != 4) {
        v2 = NULL;
    }
    if (v1 == NULL) {
        return 0;
    }
    return sub_1418fffb0(((struct s_1401aded0_32 *)(v2)), v1->f0xa0_32);
}
