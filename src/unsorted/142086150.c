#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142086150.h"
#include "unsorted/14016a500.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"

int32_t sub_142086150(uint32_t a1)
{
    struct s_142086150_32 *v1;
    uint64_t v2;

    v1 = (struct s_142086150_32 *)sub_144dd7540(a1);
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        v2 = sub_144e2e0f0(a1, 0);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return sub_144e2df50(a1);
}
