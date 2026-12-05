#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419331f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140b21980.h"
#include "unsorted/1419331a0.h"

void sub_1419331f0(struct s_1419331f0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            *(uint64_u *)(v3 + 60) = 6;
            *(uint64_u *)(v3 + 28) = 6;
            v2 = v2 + 68;
            if (((uint64_t)v1 << 6) + ((uint64_t)v1 << 2) == v2) break;
        }
    }
    a1->f0x14_32 = 0;
    a1->f0x128_64 = 0;
    sub_140b21980((void *)a1 + 304);
    a1->f0x140_64 = 0;
    *(uint64_u *)((void *)a1 + 328) = 0x4000003fffff;
    *(uint64_u *)((void *)a1 + 336) = 0xffffffffffffffff;
    a1->f0x158_32 = 0;
    a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x164_64 = 0;
    a1->f0x16c_8 = a2;
    return;
}
