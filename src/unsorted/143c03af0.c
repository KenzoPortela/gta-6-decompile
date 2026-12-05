#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c03af0.h"
#include "unsorted/1401648f0.h"

int8_t sub_143c03af0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_143c03af0_32 *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 == NULL) goto continue_143c03b0f;
        if (v2->f0x84_8 != 1) {
            return 1;
        }
    continue_143c03b0f:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return 0;
}
