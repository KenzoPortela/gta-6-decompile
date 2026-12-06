#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb4e0.h"
#include "unsorted/140299090.h"
#include "unsorted/145886050.h"

uint64_t sub_145afb4e0(uint32_t a1, void *a2, void *a3)
{
    return sub_145afb4f0(a1, a2, a3);
}

uint64_t sub_145afb4f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;

    if ((uint8_t)sub_140299090(*(uint64_u *)a3) == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    if (a1 == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = a1;
    v2 = (v1 << 5) + (v1 << 7);
    for (;;) {
        if ((uint8_t)sub_145886050(*(uint64_u *)(a2 + 8), *(uint64_u *)a3) != 0) break;
        a2 = a2 + 160;
        v3 = v2 - 160;
        if (v2 == 160) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        v2 = v3;
    }
    return (uint64_t)a2;
}
