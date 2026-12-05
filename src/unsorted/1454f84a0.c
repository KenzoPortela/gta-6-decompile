#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f84a0.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140577b80.h"
#include "unsorted/14111a6a0.h"

void sub_1454f84a0(void)
{
    struct s_1454f84a0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    sub_140577b80(5);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_14111a6a0(v4 + v5 * v1->f0x8_32);
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}
