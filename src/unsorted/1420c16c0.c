#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c16c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140c63c80.h"
#include "unsorted/1415b8f20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465d69b0__vf4(uint64_t a1, struct s_1420c16c0_1 *a2)
{
    uint64_t rsi;
    struct s_1420c16c0_32 *v1;
    uint32_t v2, v6;
    struct s_1420c16c0_34 *v3;
    struct s_1420c16c0_35 *v4;
    struct s_1420c16c0_36 *v5;

    v1 = (struct s_1420c16c0_32 *)sub_1415b8f20(a2->f0x90_64);
    if (v1 == NULL) {
        v2 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
        v3 = (struct s_1420c16c0_34 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1420c16c0_35 *)v3->f0x1710_64;
        if (v4 != NULL) {
            v5 = (struct s_1420c16c0_36 *)sub_140c63fd0(v4->f0x20_64);
            if (v5 != NULL) {
                return (uint32_t)v5->f0x244_8;
            }
        }
        v6 = 0;
    } else {
        v6 = (rsi & 0xffffffffffffff00) | v1->f0xa0_8;
    }
    return v6;
}
