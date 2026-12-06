#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d440.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/1450e52e0.h"

int8_t sub_143c8d440(void *a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1450e52e0(a1 + 16, 64);
    v2 = (uint32_t)sub_144dc06c0((uint32_t)v1, 64)   <= a2;
    return v2;
}
