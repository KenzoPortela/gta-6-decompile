#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f34bd0.h"
#include "unsorted/141038990.h"
#include "unsorted/1416bb370.h"
#include "unsorted/141af3c50.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144d9a260.h"

void sub_145f34bd0(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(ptr_u *)&g_14a924d70 = (void *)&g_1466d0d18;
    v1 = *(uint16_u *)&g_14a924d82;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a924d78;
    v3 = 0;
    do {
        v4 = v2 + v3;
        VCALL(v4, 0)(v4, 0);
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
