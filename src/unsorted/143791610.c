#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143791610.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/144eda0b0.h"

int8_t class_14650dcb0__vf5(uint64_t a1, struct s_143791610_1 *a2)
{
    struct s_143791610_32 *v1;
    uint8_t v2;
    struct s_143791610_33 *v3;

    v1 = (struct s_143791610_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_143791610_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = 1;
            if ((v3->f0x11_8 & 0x10) != 0) {
                return v2;
            }
            v3 = (struct s_143791610_33 *)(uint64_t)v2;
        }
        v2 = 2;
    }
    return v2;
}
