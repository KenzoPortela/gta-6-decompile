#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea4f30.h"
#include "unsorted/144e3cdd0.h"

uint64_t sub_144ea4f30(uint32_t a1, uint32_t a2, float a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e3e2d0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2;
    *(float_u *)(v1 + (v2 << 2) + 16) = a3;
    return v2;
}
