#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141563d50.h"
#include "unsorted/140f99670.h"
#include "unsorted/144f1bb50.h"

void sub_141563d50(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v2 = (void *)sub_144f1bf10(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_140f99670(v2); return;
        }
    }
    return;
}
