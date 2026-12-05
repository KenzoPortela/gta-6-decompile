#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143452cb0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/1426e8750.h"
#include "unsorted/144ecf830.h"

int8_t class_146403ae0::vf21()
{
    struct s_1400be6b0_0 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1400be6b0_0 *)this->f0x150_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    if ((uint8_t)sub_1400be6b0(v1, 0xe477e57) != 0) {
        this->f0x18c_8 = 1;
    }
    if ((uint8_t)sub_1400be6b0(v1, 0xf4d69c42) != 0) {
        this->f0x18e_8 = 1;
    }
    this->f0x191_8 = (uint8_t)sub_1400be6b0(v1, 0xe1098b94);
    sub_144ecf9b0();
    return 1;
}
