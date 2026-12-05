#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144428a30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1436a96d0.h"
#include "unsorted/1444289a0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146602e10::vf4(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint64_t v2;
    float v3;
    uint8_t local_18[8];

    v1 = (void *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1436aa660(v1, local_18);
    if ((uint8_t)v2 != 0) {
        v3 = this->f0x14_f32;
        if (*(float_u *)local_18 >= v3 || *(float_u *)&local_18[4] >= v3) {
            return 1;
        }
    }
    return 0;
}
