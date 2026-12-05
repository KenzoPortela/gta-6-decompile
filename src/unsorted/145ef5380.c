#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef5380.h"
#include "unsorted/140844220.h"

void sub_145ef5380(struct s_145ef5380_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 56;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 144) break;
            v2 = v2 + 144;
            v3 = v3 - 144;
        }
    }
    a1->f0x30_64 = 16;
    return;
}
