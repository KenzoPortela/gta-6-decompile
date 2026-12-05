#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420de200.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140323c90.h"
#include "unsorted/1443e8780.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eaa5a0.h"

int32_t class_14661f7b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de200_32 *v1;
    struct s_1420de200_33 *v2;
    struct s_1420de200_34 *v3;
    struct s_1443e8780_1 *v4;

    v1 = (struct s_1420de200_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1420de200_33 *)sub_144eaa5a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420de200_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1443e8780_1 *)v3->f0x28_64;
    }
    return sub_1443e8780(this, v4);
}
