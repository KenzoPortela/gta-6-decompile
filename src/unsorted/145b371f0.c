#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b371f0.h"
#include "unsorted/141d628d0.h"
#include "unsorted/14375eba0.h"

void sub_145b371f0(struct s_145b371f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x58_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_141d628d0(a1->f0x50_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 208;
        } while (v2 < a1->f0x58_16);
    }
    return;
}
