#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c59290.h"
#include "unsorted/140e76d90.h"
#include "unsorted/1411e3e80.h"

void class_146537e10::vf94()
{
    float v1, v3, v5, v6;
    uint32_t v2, v4, v7;
    uint8_t local_20[16];

    sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_20)));
    v1 = *(float_u *)local_20;
    v2 = *(uint32_u *)&local_20[12];
    v3 = this->f0x128_f32;
    if (!f32_lessgreater(v1, v3) && !f32_unordered(v1, v3) && v2 == this->f0x134_32) {
        v4 = *(uint32_u *)&local_20[8];
        if (v4 == this->f0x130_32) {
            v5 = *(float_u *)&local_20[4];
            v6 = this->f0x12c_f32;
            if (f32_lessgreater(v5, v6)) {
                v7 = v4;
                goto L_b8;
            }
            if (!f32_unordered(v5, v6)) {
                return;
            }
            v7 = v4;
            goto L_b8;
        }
    }
    v5 = *(float_u *)&local_20[4];
    v7 = *(uint32_u *)&local_20[8];
L_b8:
    this->f0x128_f32 = v1;
    this->f0x12c_f32 = v5;
    this->f0x134_32 = v2;
    this->f0x130_32 = v7;
    return;
}
