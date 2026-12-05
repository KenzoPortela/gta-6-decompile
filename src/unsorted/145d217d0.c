#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d217d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140fdc9e0.h"
#include "unsorted/1451b7bf0.h"

void sub_145d217d0(struct s_1451b7bf0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    struct s_145d217d0_32 *v2;
    uint16_t v3;
    bool v5;
    void *v6, *v7;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (v4 < v3 && ((v3 != 0) | v5) != 0) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + (uint64_t)v4 * 52;
            sub_140fdd140(a1, insert128(xmm0, *(uint16_u *)(v7 + 36), 0, 16), *(uint8_t *)(v7 + 43), 0); return;
        }
    }
    return;
}
