#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1f4b0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140521ee0.h"

int32_t sub_141d1f4b0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_141d1f4b0_32 *v4;
    uint64_t v5;

    sub_1400fd6e0(&g_149ce1f40);
    v1 = *(uint32_u *)&g_149e8c714;
    if (v1 == 0) {
        v2 = 0;
        sub_140522430(&g_149ce1f40);
        return v2;
    }
    v3 = *(ptr_u *)&g_149e8c718;
    v4 = *(ptr_u *)v3;
    if (v4->f0x2a8_64 == a1) {
        v2 = (a1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = 0;
        do {
            if ((uint64_t)v1 - 1 == v5) {
                v2 = 0;
                sub_140522430(&g_149ce1f40);
                return v2;
            }
            v4 = *(ptr_u *)(v3 + (v5 << 3) + 8);
            v5 = v5 + 1;
        } while (v4->f0x2a8_64 != a1);
        v2 = (a1 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
    }
    v4->f0x2b8_8 = a2;
    sub_140522430(&g_149ce1f40);
    return v2;
}
