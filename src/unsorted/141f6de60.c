#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6de60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144d9a260.h"

void sub_141f6de60(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_141f6de60_32 *v3;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL || (v3->f0x6c_8 & 4) != 0) goto continue_b2;
        if (*(uint8_t *)(v2 + 12) != 1) {
            __trap("bp");
        }
        VCALL(v3, 0)(v3, 1);
        *(uint64_u *)v2 = 0;
    continue_b2:
        v1 = v1 + 16;
    } while ((uint64_t)a2 << 4 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
