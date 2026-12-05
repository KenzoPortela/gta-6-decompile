#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d792e0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141d792e0(void *a1, uint32_t a2)
{
    struct s_1403c9020_0 *v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1 + 40;
    v2 = (uint64_t)a2 << 6;
    do {
        sub_1403c9020(v1);
        *(ptr_u *)((void *)v1 - 40) = (void *)&g_1466d12f8;
        if (*(uint16_u *)((void *)v1 - 14) == 0) goto continue_b5;
        v3 = *(uint64_u *)((void *)v1 - 24);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b5:
        v1 = (void *)v1 + 64;
        v2 = v2 - 64;
    } while (v2 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
