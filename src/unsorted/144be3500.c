#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3500.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/141155200.h"

void sub_144be3500(struct s_141155200_0 *a1, uint8_t a2)
{
    struct s_144be3500_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144be3500_32 *)sub_141155200(a1);
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            v1->f0x10_32 = ((uint32_t)(a2 ^ (uint8_t)v2) & 1) ^ v2;
        }
    }
    return;
}
