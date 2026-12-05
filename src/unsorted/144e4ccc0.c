#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4ccc0.h"

uint64_t sub_144e4ccc0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)_strnicmp;
    while (*(uint8_t *)a1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, a2, a3)   == 0) {
            return (uint64_t)a1;
        }
        a1 = a1 + 1;
    }
    a1 = NULL;
    return (uint64_t)a1;
}
