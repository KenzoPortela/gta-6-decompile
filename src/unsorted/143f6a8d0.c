#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f6a8d0.h"
#include "unsorted/1438aed50.h"
#include "unsorted/143c60840.h"
#include "unsorted/144db7770.h"

int32_t sub_143f6a8d0(void)
{
    uint64_t rsi;
    uint32_t v1, v2;

    if ((uint8_t)sub_143c615e0() != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint32_u *)&g_149999bc0;
        if (v2 != 0) {
            return sub_144db7770(v2 + 2700);
        }
        v1 = 0;
    }
    return v1;
}
