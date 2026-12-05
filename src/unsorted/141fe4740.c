#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe4740.h"
#include "unsorted/140001000.h"
#include "unsorted/141885ae0.h"

int32_t sub_141fe4740(void *a1, uint16_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_141fe4740_33 *v2;

    if (a2 == 0) {
        rdi = 0;
        return rdi;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)(a1 + v1) + 8);
        if (v2 != NULL) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_141885b20(v2->f0x9c_32, 1) != 0) {
                return rdi;
            }
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    rdi = 0;
    return rdi;
}
