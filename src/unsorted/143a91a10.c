#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a91a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141db4810.h"
#include "unsorted/144d9dab0.h"

int32_t sub_143a91a10(uint32_t a1)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2;
    bool v3;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        rdi = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)*(uint64_u *)*(uint64_u *)(g_149237ca0 + v2) == a1;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v3;
            if (v3) {
                sub_144d9dab0(&g_149237d50);
                return rdi;
            }
            if ((uint64_t)(((int64_t)v1 << 3) - 8) != v2) {
                v2 = v2 + 8;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(&g_149237d50);
    return rdi;
}
