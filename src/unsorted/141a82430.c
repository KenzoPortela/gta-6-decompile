#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a82430.h"
#include "unsorted/14001a900.h"
#include "unsorted/14536abf0.h"

void *sub_141a82430(uint64_t a1)
{
    uint64_t v1;
    struct s_141a82430_32 *v2;
    void *v3, *v4;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_141a82430_32 *)sub_14536abf0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = (void *)v2->f0x18_64;
            if (v3 != NULL) {
                v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x7e6720c3)   != 0 ? v3 : NULL;
                return v4;
            }
        }
    }
    return NULL;
}
