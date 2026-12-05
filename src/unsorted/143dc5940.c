#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc5940.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004b40.h"
#include "unsorted/141d106a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/145db22e0.h"

uint64_t sub_143dc5940(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    sub_140004b40(&g_1498ada58);
    v1 = sub_144e4ba80();
    v2 = *(uint32_u *)&g_1498ada7c;
    if (v2 == *(uint32_u *)&g_1498ada78) {
        sub_145db22e0((v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_1498ada7c;
        v1 = (uint32_t)v1;
    } else {
        v3 = v2;
    }
    v4 = *(uint64_u *)&g_1498ada80;
    v5 = (uint32_t)v3;
    *(uint32_u *)&g_1498ada7c = v3 + 1;
    v6 = v4 + (v5 * 9 + v5 * 18 + v5);
    *(uint32_u *)v6 = a1;
    *(uint32_u *)(v6 + 4) = a2;
    *(uint32_u *)(v6 + 8) = a3;
    *(uint32_u *)(v6 + 12) = v1;
    *(uint64_u *)(v6 + 16) = 0;
    *(uint16_u *)(v6 + 24) = 256;
    return sub_144d9dab0(&g_1498ada58);
}
