#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c57ff0.h"
#include "unsorted/141c58020.h"

int32_t sub_141c57ff0(void *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (uint32_t)a2 << 6;
    v2 = a1 + v1;
    v3 = v2 + 48;
    if (*(uint8_t *)v3 == 1) {
        sub_141c58020(v2);
        *(uint8_t *)(v2 + 37) = 0;
        *(uint8_t *)v3 = 0;
        v1 = 0;
    }
    return v1;
}
