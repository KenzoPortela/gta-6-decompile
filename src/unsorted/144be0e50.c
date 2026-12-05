#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0e50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144eda820.h"

void sub_144be0e50(struct s_144be0e50_0 *a1, uint8_t a2)
{
    struct s_144be0e50_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144be0e50_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            v1->f0x14_32 = ((uint32_t)(a2 ^ (uint8_t)v2) & 1) ^ v2;
        }
    }
    return;
}
