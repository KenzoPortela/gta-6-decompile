#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9d030.h"
#include "unsorted/140c2faa0.h"

int8_t sub_142d9d030(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_142d9d030_32 *v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if ((v2->f0xfc_8 & 2) == 0) goto continue_142d9d060;
        v3 = (void *)v2->f0xe8_64;
        if (v3 != NULL && (~*(uint32_u *)v3 & a3) == 0) {
            return 1;
        }
    continue_142d9d060:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return 0;
}
