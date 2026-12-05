#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383bd40.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"

int8_t sub_14383bd40(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e238f0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
