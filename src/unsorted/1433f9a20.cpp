#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f9a20.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145306040.h"

void class_146401a80::vf7(uint8_t a2)
{
    uint8_t v1, v2, v3, v4;
    struct s_144e4df70_0 *v5;
    uint128_t local_38;

    if (a2 != 3) {
        return;
    }
    v1 = this->f0x44_8;
    v2 = ((this->f0x40_f32 > 0.0f) | v1) & 1;
    if (v2 == (this->f0x11_8 & 8) >> 3) {
        if (v2 == 0) goto L_b7;
        v3 = v1;
    } else {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3))), 0x4a5efdab, v2);
        v4 = this->f0x11_8;
        if (v2 == 0) {
            this->f0x11_8 = v4 & 0xf7;
            goto L_b7;
        }
        this->f0x11_8 = v4 | 8;
        v3 = this->f0x44_8;
    }
    v5 = (struct s_144e4df70_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
    sub_144e4e150(v5, 0x8b53b89c, v3 & 1);
    sub_144e4df00(v5, 0x2af7d0b6, this->f0x1c_32);
    sub_144e4df00(v5, 0xe41ac2fd, this->f0x20_32);
    sub_144e4df00(v5, 0x45462d93, this->f0x28_32);
    sub_144e4df00(v5, 0x2f47285e, this->f0x24_32);
    sub_144e4e150(v5, 0xd3dbef07, (uint8_t)((this->f0x3c_32 & 4) >> 2));
    sub_144e4e150(v5, 0x1095dc9b, (uint8_t)((this->f0x3c_32 & 0x20) >> 5));
    sub_144e4e150(v5, 0x98619290, (uint8_t)((this->f0x3c_32 & 8) >> 3));
    sub_144e4e150(v5, 0x5a49ed1d, (this->f0x3c_8 & 3) != 0);
    sub_144e4e150(v5, 0xe07b2614, (uint8_t)((this->f0x3c_32 & 0x10) >> 4));
    sub_144e4df00(v5, 0x3004fc46, this->f0x34_32);
    sub_144e4df00(v5, 0x73841184, this->f0x38_32);
    local_38 = this->f0x2c_64;
    sub_144e4e490(v5, 0x3131c105, &local_38);
    this->f0x10_8 = this->f0x10_8 | 8;
    return;
L_b7:
    this->f0x40_32 = 0;
    this->f0x10_8 = this->f0x10_8 & 0xf7;
    return;
}
