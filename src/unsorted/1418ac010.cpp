#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ac010.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140204a00.h"
#include "unsorted/14079e350.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144fb5bf0.h"

void class_14659fa50::vf37(void *a2, void *a3, struct s_1418ac010_3 *a4)
{
    struct s_1418ac010_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    void *v4, *v7, *v8;

    v1 = (struct s_1418ac010_32 *)a4->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 15) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
        v3 = (int32_t)this->f0x430_32;
        v4 = (void *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 40) + v1->f0x10_64);
        memcpy(v4, a2, VCALL(a4, 4)(a4, v3)); return;
    case 1:
        v5 = v1->f0x10_64;
        v6 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40);
        *(uint64_u *)(v6 + v5) = sub_144fb5bf0(a3, 0xffffffff);
        break;
    case 2:
        v7 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
        *(uint64_u *)v7 = 0;
        sub_140c1b970(v7, a3); return;
    case 3:
        v8 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), 0, 0);
        sub_14079e350(((struct s_140008d40_0 *)(v8)), a3); return;
    case 4: case 5: case 6:
        break;
    default:
        __unreachable();
    }
    return;
}
