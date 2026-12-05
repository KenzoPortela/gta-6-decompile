#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e87b0.h"
#include "unsorted/1432c0ca0.h"

void sub_1432e87b0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a4a03c4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a4a03c8;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint32_u *)(*(uint64_u *)v4 + 32) == a1) {
            *(uint8_t *)(v4 + 8) = 0;
        }
        v3 = v3 + 16;
    } while ((uint64_t)v1 << 4 != v3);
    return;
}
