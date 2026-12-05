#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180ccd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140fa3070.h"
#include "unsorted/141713c10.h"
#include "unsorted/14264b0e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f85630.h"

uint64_t class_1466bf8f0::vf132()
{
    struct s_14180ccd0_32 *v1;

    v1 = (struct s_14180ccd0_32 *)this->f0x10_64;
    if (sub_140fa3a60(((struct s_1400016d0_33 *)(sub_144eb3750(v1->f0x9c_32)))) != 0) {
        if ((uint8_t)sub_14264b0e0(v1) == 0) {
            return 0;
        }
    }
    return sub_14180cd20(this);
}

uint64_t sub_14180cd20(struct class_1466bf8f0 *a1)
{
    struct s_14180cd20_32 *v1;

    v1 = (struct s_14180cd20_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return 0;
    }
    return ((uint64_t)(sub_144f85630(v1->f0x9c_32)));
}
