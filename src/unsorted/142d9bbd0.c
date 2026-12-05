#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9bbd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140117cd0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144feb630.h"
#include "unsorted/145130990.h"

int32_t sub_142d9bbd0(struct s_142d9bbd0_0 *a1)
{
    uint64_t rsi;
    struct s_142d9bbd0_32 *v1;
    uint64_t v2;
    struct s_142d9bbd0_33 *v3;
    struct s_142d9bbd0_34 *v4;

    if ((a1->f0x10_8 & 3) == 0) {
        return 0;
    }
    v1 = (struct s_142d9bbd0_32 *)sub_145130f70(a1, 1);
    if (v1 != NULL) {
        if ((v1->f0x58_32 & 0x40004000) != 0) {
            return 0;
        }
        if (sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64) == 0) {
            return 0;
        }
    }
    v2 = sub_144feb630(a1, 1);
    v3 = *(ptr_u *)&g_14ab83d78;
    v4 = (struct s_142d9bbd0_34 *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, (uint16_t)v2);
    if (v4 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)((v4->f0x2b_8 & 0x40) == 0);
}
