#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe3f30.h"
#include "unsorted/14012d480.h"
#include "unsorted/14517eba0.h"

void sub_141fe3f30(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_141fe3f30_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    for (;;) {
        v3 = (struct s_141fe3f30_32 *)sub_14517ef50(*(uint32_u *)(a2 + v2));
        if (v3 != NULL) {
            v3->f0x50_8 = v3->f0x50_8 & 0xfd;
        }
        v2 = v2 + 36;
        if ((v1 << 2) + (v1 << 5) == v2) break;
    }
    return;
}
