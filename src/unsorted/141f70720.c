#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f70720.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ed28b0.h"
#include "unsorted/144fc6390.h"

int32_t sub_141f70720(uint64_t a1, struct s_141f70720_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144fc6390_0 *v4;

    v1 = a2->f0x9c_32;
    v2 = sub_144dd7510(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        if ((uint8_t)sub_144ed28b0(v1) != 0) {
            v4 = (struct s_144fc6390_0 *)sub_144e63d10(v1);
            if ((uint8_t)sub_144fc6390(v4) == 0) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}
