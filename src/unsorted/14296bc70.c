#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14296bc70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140113b30.h"
#include "unsorted/144e23700.h"
#include "unsorted/144fc0620.h"

int32_t sub_14296bc70(uint64_t a1)
{
    struct s_14296bc70_32 *v1;
    struct s_14296bc70_33 *v2;

    v1 = (struct s_14296bc70_32 *)sub_144fc0920(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_14296bc70_33 *)sub_140113b30(v1->f0x14_32, v1->f0x18_64);
        if (v2 != NULL) {
            return sub_144e238f0(v2->f0x9c_32);
        }
    }
    return 0;
}
