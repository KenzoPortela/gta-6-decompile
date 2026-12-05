#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144429340.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420ecc90.h"
#include "unsorted/142ffccd0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146602930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144429340_32 *v1;
    struct s_144429340_33 *v2;

    v1 = (struct s_144429340_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v2 = (struct s_144429340_33 *)sub_144e6ea20(a2, this->f0x14_32);
        if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            return sub_142ffce30(v1, v2);
        }
    }
    return 0;
}
