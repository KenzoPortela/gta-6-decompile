#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404ae90.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/1420560b0.h"
#include "unsorted/144e8b4f0.h"

uint64_t sub_14404ae90(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e8f430(a2 + 16, *(uint32_u *)&g_14999adbc);
    if (v1 == 0) {
        return sub_1420560b0(a2);
    }
    return v1;
}
