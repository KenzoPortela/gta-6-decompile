#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcd830.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/143efb540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ec3620.h"

void sub_142bcd830(struct s_142bcd830_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    sub_145ec42c0(a1);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_143efd080(v1);
            v1 = v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
