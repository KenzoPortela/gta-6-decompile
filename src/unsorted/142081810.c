#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142081810.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140d11850.h"
#include "unsorted/1420817b0.h"

void sub_142081810(void *a1, struct s_142081810_1 *a2, struct s_142081810_2 *a3)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    a3->f0x1c_32 = 4;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1, a3);
    }
    v1 = a2->f0x50_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 1)(v4, a3);
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
