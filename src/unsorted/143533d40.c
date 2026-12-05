#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143533d40.h"
#include "unsorted/14202a840.h"
#include "unsorted/14202a960.h"
#include "unsorted/144d9a260.h"

void sub_143533d40(void)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = *(uint16_u *)&g_148766ae0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148766ad0;
        v3 = 0;
        do {
            v4 = v2 + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 168;
        } while ((uint64_t)v1 * 168 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = *(uint16_u *)&g_148766ac8;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_148766ab8;
    v7 = 0;
    do {
        v8 = v6 + v7;
        VCALL(v8, 0)(v8, 0);
        v7 = v7 + 152;
    } while ((uint64_t)v5 * 152 != v7);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}
