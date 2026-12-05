#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144ed80.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140686620.h"
#include "unsorted/140ae3280.h"
#include "unsorted/141279be0.h"
#include "unsorted/14144ee00.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1454aa3e0.h"

void class_14637cc70::vf40(struct s_140001440_32 *a2)
{
    struct s_141279be0_0 *v1;
    uint64_t v2;
    struct s_14144ed80_32 *v3;
    struct s_14144ed80_33 *v4;
    struct s_141279be0_0 *v5;

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    v1 = (struct s_141279be0_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_141279be0(v1, 1);
    v2 = this->f0xe8_64;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14144ed80_32 *)sub_140686700(v2);
    if (v3 != NULL) {
        v4 = (struct s_14144ed80_33 *)sub_1454aa3e0(v3->f0x2c_32);
        if (v4 != NULL) {
            v5 = (struct s_141279be0_0 *)sub_144fbbe70(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_141279be0(v5, 1); return;
            }
        }
    }
    return;
}
