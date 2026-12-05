#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0710.h"
#include "unsorted/140001000.h"
#include "unsorted/141a4c6c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f80780.h"

void sub_144aa0710(struct s_144aa0710_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_144aa0710_32 *v2;
    uint8_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f80780(v1) == 0) {
        return;
    }
    v2 = (struct s_144aa0710_32 *)sub_144eda820(v1);
    if (a3 == 0) {
        v3 = ~(uint8_t)a2 & v2->f0x3b1_8;
    } else {
        v3 = (uint8_t)a2 | v2->f0x3b1_8;
    }
    v2->f0x3b1_8 = v3;
    return;
}
