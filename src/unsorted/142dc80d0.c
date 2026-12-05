#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc80d0.h"
#include "unsorted/141137170.h"
#include "unsorted/141137480.h"
#include "unsorted/1411bc020.h"
#include "unsorted/1450e1520.h"

int32_t sub_142dc80d0(uint64_t a1)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141137480_0 *v4;
    uint8_t local_1a0[48];
    uint8_t local_170[48];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = sub_1411bc020(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = (struct s_141137480_0 *)sub_1450e1520(*(uint32_u *)(v1 + 156));
        if (v4 != NULL) {
            *(uint64_u *)local_1a0 = 0x300000002;
            *(uint128_u *)&local_1a0[24] = 0;
            *(uint64_u *)&local_1a0[40] = 0;
            *(uint64_u *)&local_1a0[13] = 0;
            *(uint64_u *)&local_1a0[8] = 0;
            *(uint16_u *)&local_1a0[16] = 257;
            sub_141137480(v4, local_1a0);
            *(uint64_u *)local_170 = 2;
            *(uint64_u *)&local_170[40] = 18;
            sub_141137610(v4, local_170, local_1a0);
            if (*(uint32_u *)&local_170[4] + *(uint32_u *)&local_170[44] != 0) {
                return v3;
            }
        }
    }
    return 0;
}
