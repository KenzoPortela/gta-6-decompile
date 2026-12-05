#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ebd40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/1432ebd00.h"

void sub_1432ebd40(void *a1, uint32_t a2, void *a3)
{
    struct s_1432ebd40_32 *v1;
    struct s_1432ebd40_33 *v2;
    void *v3, *v6;
    uint64_t v4;
    int64_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148566280;
    v2 = (struct s_1432ebd40_33 *)v1->f0x10_64;
    v3 = (void *)v2->f0x18_64;
    v4 = 0;
    do {
        v5 = sub_1432ebd00(v2->f0x14_32, v3, v1->f0x3c_32, *(uint32_u *)(a3 + v4));
        if ((uint32_t)v5 != -1) {
            v6 = a1 + ((uint64_t)((uint32_t)v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
        }
        v4 = v4 + 4;
    } while ((uint64_t)a2 << 2 != v4);
    return;
}
