#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1be50.h"
#include "unsorted/140a869e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_145f1be50(void *a1, uint64_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + a2 * 48 - 40;
    for (;;) {
        v2 = v1 + 8;
        v3 = *(uint32_u *)v2;
        if ((v3 & 0x1e) >= 10) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(v2);
            } else {
                sub_145282af0(v2);
            }
        }
        sub_140a86af0(v1);
        v1 = v1 - 48;
        v4 = a2 - 1;
        if (a2 == 1) break;
        a2 = v4;
    }
    return;
}
