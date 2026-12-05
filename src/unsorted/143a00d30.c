#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a00d30.h"
#include "unsorted/140930910.h"
#include "unsorted/140b68f10.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9a260.h"

void sub_143a00d30(uint32_t a1)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v6;
    uint64_t v3, v7;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149164f68;
    v2 = *(uint32_u *)&g_149164f64;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&g_149164f68;
    }
    *(uint32_u *)&g_149164f64 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149164f68 = 0;
    *(uint32_u *)&g_149164f60 = 0;
    v5 = *(ptr_u *)&g_149164f78;
    v6 = *(uint32_u *)&g_149164f74;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
        v5 = *(ptr_u *)&g_149164f78;
    }
    *(uint32_u *)&g_149164f74 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_149164f78 = 0;
    *(uint32_u *)&g_149164f70 = 0;
    *(uint8_t *)&g_149164fa0 = 0;
    return;
}
