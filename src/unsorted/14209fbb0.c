#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209fbb0.h"
#include "unsorted/14054e680.h"
#include "unsorted/144d9a260.h"

void sub_14209fbb0(uint32_t a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    if (a1 < 1025) {
        v1 = (void *)&g_1498dba38;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_1498dba2c;
    v3 = *(ptr_u *)&g_1498dba30;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (v5 != NULL) {
                v6 = v3 + v4;
                *(uint32_u *)v5 = *(uint32_u *)v6;
                *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
        v3 = *(ptr_u *)&g_1498dba30;
    }
    if (((v3 == NULL) | ((void *)v3 == &g_1498dba38)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498dba30 = v1;
    *(uint32_u *)&g_1498dba28 = a1;
    return;
}
