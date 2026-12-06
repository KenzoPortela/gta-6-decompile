#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ced470.h"
#include "unsorted/142b26690.h"
#include "unsorted/144d9a260.h"

void sub_145ced470(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_147bdc000 == 0) {
        v1 = sub_144d9c160(48, 16);
        if (v1 != 0) {
            *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&g_147bdc000 = v1;
    }
    return;
}
