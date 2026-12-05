#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f7290.h"
#include "unsorted/144dc06c0.h"

void *sub_1440f7290(uint64_t a1, uint32_t a2, uint32_t a3)
{
    if (a3 == 0) {
        if (a1 != 0) {
            return (void *)a1;
        }
    } else if (((a1 == 0) | ((uint32_t)sub_144dc06c0(a2) > a3)) == 0) {
        return (void *)a1;
    }
    a1 = 0;
    return (void *)a1;
}
