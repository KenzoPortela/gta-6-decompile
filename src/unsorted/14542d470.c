#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542d470.h"

void sub_14542d470(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a2 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = 0;
        v3 = 0;
        v2 = 0;
        do {
            v4 = a1 + v3;
            v1 = v1 | *(uint64_u *)v4;
            v2 = v2 | *(uint64_u *)(v4 + 8);
            v3 = v3 + 16;
        } while ((uint32_t)a2 << 4 != v3);
    }
    *(uint64_u *)a3 = v1;
    *(uint64_u *)a4 = v2;
    return;
}
