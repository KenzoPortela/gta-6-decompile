#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441db70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a130.h"
#include "unsorted/14031fd00.h"
#include "unsorted/14441db00.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466087b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14031fd00_0 *v1;
    struct s_14441db70_32 *v2;

    v1 = (struct s_14031fd00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441db70_32 *)sub_14031fd00(v1);
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x1fc0000) == 0x180000;
        }
    }
    return 0;
}
