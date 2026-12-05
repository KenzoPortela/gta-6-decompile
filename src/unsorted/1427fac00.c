#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427fac00.h"
#include "unsorted/1413cfe90.h"
#include "unsorted/144d9a260.h"

void sub_1427fac00(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1478b2278;
    v2 = *(uint32_u *)&g_1478b2274;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&g_1478b2278;
    }
    *(uint32_u *)&g_1478b2274 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478b2270 = 0;
    *(uint64_u *)&g_1478b2278 = 0;
    return;
}
