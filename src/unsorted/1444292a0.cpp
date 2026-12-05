#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444292a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408fea30.h"
#include "unsorted/1408fea70.h"
#include "unsorted/1408fea90.h"
#include "unsorted/140b06e80.h"
#include "unsorted/144429230.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146602990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444292a0_32 *v1;
    uint32_t v2;
    struct s_1444292a0_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1444292a0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
            v3 = (struct s_1444292a0_33 *)sub_1408fea90((uint8_t)v2, v1->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_140b07760(v1);
                v5 = ((uint64_t)(sub_1408fea70(((struct s_14006a130_0 *)(v3->f0x238_64)))));
                if (v5 != v4) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
