#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144605280.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/141a35e30.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144eb14c0.h"

int32_t class_14664fab0__vf4(void)
{
    struct s_144605280_32 *v1;
    int32_t v2;
    struct s_144605280_33 *v3;
    struct s_144605280_34 *v4;

    v1 = (struct s_144605280_32 *)sub_144ea4d00();
    v2 = v1->f0xa8_32;
    if (v2 >= 0) {
        v3 = (struct s_144605280_33 *)v1->f0xc8_64;
        if (v3 != NULL) {
            v4 = (struct s_144605280_34 *)sub_144eb3780(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_141a35e30(v4->f0x8_64, (uint32_t)v2);
            }
        }
    }
    return 0;
}
