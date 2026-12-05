#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e1330.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb1320.h"

int32_t class_146619150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e1330_32 *v1, *v2;

    v1 = (struct s_1420e1330_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1420e1330_32 *)sub_144eb1320(v1->f0x9c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
