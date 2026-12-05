#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/144eb6c10.h"

int8_t sub_144eb6bb0(struct s_144eb6c10_0 *a1, void *a2, int32_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t v5;

    if (*(uint16_u *)a2 == 0xffff) {
        return 0;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 <= a3) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = a3;
    v4 = v1 - a3;
    while (v2 != *(uint32_u *)((void *)a1 + (v3 << 3))) {
        if (v4 == 1) {
            return 0;
        }
        v3 = v3 + 1;
        v4 = v4 - 1;
    }
    v5 = 1;
    if (a4 == NULL) {
        return v5;
    }
    *(uint32_u *)a4 = v3;
    return v5;
}
