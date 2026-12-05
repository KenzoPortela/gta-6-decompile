#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14136bbe0.h"
#include "unsorted/140005970.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140670e00.h"

int32_t sub_14136bbe0(uint32_t a1)
{
    return sub_14136bbf0(a1);
}

int32_t sub_14136bbf0(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_14136bbf0_32 *v5;

    v1 = *(uint32_u *)&g_147bc477c;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_147bc4780;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) goto continue_b4;
        a1 = (a1 & 0xffffffffffffff00) | v5->f0x38_8;
        if ((uint8_t)sub_140005970(a1) == 0) {
            v2 = 0;
            break;
        }
    continue_b4:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    return v2;
}
