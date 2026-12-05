#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436137f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14018d860.h"
#include "unsorted/140a4e4b0.h"
#include "unsorted/140b87530.h"
#include "unsorted/143613680.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145491cc0.h"
#include "unsorted/1457b6500.h"

int8_t class_146476550::vf5()
{
    struct s_1436137f0_32 *v1;
    struct s_1436137f0_33 *v2;
    void *v3;
    struct s_1436137f0_34 *v4;
    uint128_t v5;

    v1 = (struct s_1436137f0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436137f0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 672;
    v4 = (struct s_1436137f0_34 *)sub_145491cc0(v2->f0x3f0_32, v2->f0x3f4_8);
    if (v4 != NULL) {
        v5 = v4->f0x100_32;
        sub_1457b65c0(((struct s_140b87830_0 *)(v3)), v4->f0x104_32);
        sub_140b87830(((struct s_140b87830_0 *)(v3)), v5);
    } else {
        sub_140b87830(((struct s_140b87830_0 *)(v3)), 0.0);
        sub_1457b65c0(((struct s_140b87830_0 *)(v3)), 0.0f);
    }
    return 1;
}
