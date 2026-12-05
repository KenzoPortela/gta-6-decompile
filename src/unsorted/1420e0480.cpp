#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e0480.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140ee3780.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

int32_t class_14661bcd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0480_32 *v1;
    struct s_1420e0480_33 *v2;

    v1 = (struct s_1420e0480_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1420e0480_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140ee3780(v2->f0x10854_32, f32_to_i64_trunc(this->f0x10_f32 * 1000.0f));
        }
    }
    return 0;
}
