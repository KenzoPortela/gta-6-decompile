#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d1cc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140051d40.h"
#include "unsorted/140333a20.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1418d1980.h"
#include "unsorted/144e72170.h"
#include "unsorted/144faa920.h"

int32_t sub_1418d1cc0(struct s_1418d1cc0_0 *a1)
{
    struct s_1418d1cc0_32 *v1;
    uint32_t v2;
    struct s_1418d1cc0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1418d1cc0_32 *)sub_140f72240(a1->f0x558_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v2) != 0) {
            v3 = (struct s_1418d1cc0_33 *)sub_144fab120(v2);
            v4 = a1->f0x8_64 & 0xfffffffffffffff0;
            if ((uint8_t)sub_140333a20(v3->f0x8_64, *(uint64_u *)(v4 + 32), *(uint32_u *)(v4 + 156)) != 0) {
                return *(uint32_u *)&g_149e39718;
            }
        }
    }
    return *(uint32_u *)((void *)&g_149e39714 + ((uint64_t)(a1->f0x560_32 == 0x4c9ef866) << 3));
}
