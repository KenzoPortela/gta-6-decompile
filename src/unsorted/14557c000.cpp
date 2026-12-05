#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557c000.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401a2420.h"
#include "unsorted/142046050.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464f9bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557c000_32 *v1;
    struct s_14557c000_33 *v2;
    struct s_14557c000_34 *v3;
    uint64_t v4;

    v1 = (struct s_14557c000_32 *)sub_144e587b0(a2, this->f0x10_32);
    v2 = (struct s_14557c000_33 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 != NULL && v1 == NULL && v2->f0x30_8 == 3 && this->f0x18_8 != 0) {
        v3 = (struct s_14557c000_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_14557c000_32 *)v3->f0x8a8_64;
    }
    if (v1 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144db6340(v1->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    return sub_1401a2a90(((void *)(v4 + 1664)), this->f0x14_32);
}
