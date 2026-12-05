#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eceb90.h"
#include "unsorted/1414a4a50.h"
#include "unsorted/144d9a260.h"

void sub_145eceb90(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        v3 = *(uint16_u *)(v2 + 26);
        if (v3 != 0) {
            sub_1414a5010(*(uint64_u *)(v2 + 16), v3);
        }
        v1 = v1 + 32;
        if ((uint64_t)a2 << 5 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
