#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453355e0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140225460.h"
#include "unsorted/140603f80.h"
#include "unsorted/1438318d0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd7160.h"

int32_t sub_1453355e0(uint32_t a1)
{
    struct s_1453355e0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    struct s_1453355e0_33 *v5;

    v1 = (struct s_1453355e0_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
        if ((uint8_t)sub_144dd0a60(v2) != 0) {
            v3 = sub_140603f80(a1);
            v4 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    } else {
        v5 = (struct s_1453355e0_33 *)sub_144dd0a10(v2);
        if (v5 != NULL) {
            if ((uint8_t)sub_1438318d0(v5->f0xbc_32, v2) != 0) {
                return sub_140603f80(a1);
            }
        } else {
            v6 = sub_140603f80(a1);
            if ((uint8_t)v6 != 0) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
