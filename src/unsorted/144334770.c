#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144334770.h"

int8_t sub_144334770(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        if ((*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 200) >> (a2 & 0x1f)) & 1) {
            return 1;
        }
    }
    return 0;
}
