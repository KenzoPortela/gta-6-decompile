#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c92a20.h"
#include "unsorted/140057650.h"
#include "unsorted/140882250.h"
#include "unsorted/140de8960.h"
#include "unsorted/1448d55e0.h"
#include "unsorted/144d9f880.h"

void class_1466fe980::vf7()
{
    uint32_t v1, v3, v5;
    struct s_144c92a20_33 *v2;
    struct s_144d9f880_0 *v4;

    v1 = this->f0x90_32 | 1;
    this->f0x90_32 = v1;
    v2 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v2 == NULL) {
        v3 = v1;
        this->f0x90_32 = v3 | 0x40000;
        return;
    }
    v4 = (struct s_144d9f880_0 *)VCALL(v2, 2)(v2);
    if ((uint8_t)sub_144d9f880(v4, ((void *)(*(uint64_u *)&g_146dd5ff8))) == 0) {
        v3 = this->f0x90_32;
    } else {
        v5 = this->f0x90_32;
        if (!(*(float_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 8) > 0.0f)) {
            v3 = v5;
        } else {
            v3 = v5 | 0x200;
        }
    }
    this->f0x90_32 = v3 | 0x40000;
    return;
}
