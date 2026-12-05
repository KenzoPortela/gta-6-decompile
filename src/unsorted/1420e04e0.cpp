#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e04e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/14415a380.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14661bc10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_14415a380_0 *v2;
    int32_t v4;
    uint32_t v5;
    uint8_t local_20[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v1)));
        v2 = (struct s_14415a380_0 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_20)));
        if (v2 != NULL) {
            v3 = sub_14415a380(v2, this->f0x1c_32, this->f0x20_8, this->f0x21_8);
            v4 = this->f0x14_32;
            if (v4 < 0 || v4 <= (uint8_t)v3) {
                v5 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(this->f0x18_32 >= (uint8_t)v3);
                sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
                return v5;
            }
        }
        v5 = 0;
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
        return v5;
    }
    return 0;
}
