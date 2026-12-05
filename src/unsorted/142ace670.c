#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ace670.h"

int8_t sub_142ace670(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    bool v4;

    v1 = (void *)a5;
    if (a2 != 0) {
        v2 = 0;
        do {
            if (*(uint32_u *)(a3 + v2) == a1) {
                return 1;
            }
            v2 = v2 + 4;
        } while ((uint64_t)a2 << 2 != v2);
    }
    if (a4 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(v1 + v3) == a1;
        if (v4) break;
        if (((uint64_t)a4 << 2) - 4 != v3) {
            v3 = v3 + 4;
        } else {
            break;
        }
    }
    return v4;
}
