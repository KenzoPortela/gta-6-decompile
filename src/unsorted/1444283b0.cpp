#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444283b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144428320.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1451d0330.h"

int8_t class_146603350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444283b0_32 *v1;
    uint8_t v2;
    struct s_1444283b0_33 *v3;

    v1 = (struct s_1444283b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444283b0_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v3 != NULL) {
            return sub_1451d0330(v3->f0x8_64, (uint8_t)v3->f0x10_32);
        }
        v2 = 1;
    }
    return v2;
}
