#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b8840.h"
#include "unsorted/1404dfaa0.h"

int8_t sub_1455b8840(int32_t a1, struct s_1455b8840_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 < 1) {
        return 0;
    }
    if (a2->f0x50_32 == 1) {
        return 1;
    }
    v1 = (uint32_t)a1;
    v2 = 0;
    v3 = (void *)a2 + 240;
    for (;;) {
        if (v1 - 1 == v2) {
            v2 = v1;
            break;
        }
        v2 = v2 + 1;
        if (*(uint32_u *)v3 == 1) break;
        v3 = v3 + 160;
    }
    return v2 < v1;
}
