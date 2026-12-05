#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c33bc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea70.h"
#include "unsorted/140117f00.h"
#include "unsorted/142bf8980.h"
#include "unsorted/14312b240.h"
#include "unsorted/144c33af0.h"
#include "unsorted/144d9dab0.h"

int32_t class_14670a380::vf14()
{
    struct s_144c33bc0_32 *v1;
    struct s_142c064c0_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_144c33bc0_32 *)this->f0x8_64;
    if (v1->f0x44_32 == 0 || (v1->f0x4c_8 & 1) == 0) {
        if (v1->f0x48_32 == 0 || (v1->f0x4c_8 & 0x10) == 0) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43b78)));
        v2 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_14ab7ee48));
        v3 = *(uint32_u *)(this->f0x8_64 + 72);
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43b78)));
        v2 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_14ab7ee48));
        v3 = *(uint32_u *)(this->f0x8_64 + 68);
    }
    v4 = (uint64_t)((uint8_t)sub_140117f00(v2, v3, 33, 1, 0) ^ 1) * 3 + 2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab43b78)));
    return v4;
}
