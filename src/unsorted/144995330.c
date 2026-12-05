#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144995330.h"
#include "unsorted/1410e1170.h"
#include "unsorted/144d9a260.h"

void sub_144995330(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_14a01e228;
    v2 = *(uint32_u *)&g_14a01e224;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint64_u *)(v4 + 9012) = 10;
            *(uint64_u *)(v4 + 8864) = 35;
            *(uint64_u *)v4 = 35;
            v3 = v3 + 9104;
        } while ((uint64_t)v2 * 9104 != v3);
    }
    *(uint32_u *)&g_14a01e224 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a01e220 = 0;
    *(uint64_u *)&g_14a01e228 = 0;
    *(uint32_u *)&g_14a01e214 = 0;
    v5 = *(uint64_u *)&g_14a01e218;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14a01e210 = 0;
    *(uint64_u *)&g_14a01e218 = 0;
    return;
}
