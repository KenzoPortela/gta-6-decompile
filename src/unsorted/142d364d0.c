#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d364d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140114490.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145203960.h"

int8_t class_146373ff0__vf12(uint64_t a1, struct s_142d364d0_1 *a2)
{
    struct s_142d364d0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d364d0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_145203960(v1->f0x650_64, v1->f0x660_64, 364, 1);
        v2 = v3 == 0;
    }
    return v2;
}
