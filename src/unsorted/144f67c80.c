#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f67c80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/1400e9fd0.h"
#include "unsorted/14017dc60.h"

void sub_144f67c80(struct s_144f67c80_0 *a1)
{
    uint8_t v1;
    struct s_14017dc60_0 *v2;

    v1 = *(uint8_t *)(a1->f0x0_64 + 30);
    if (v1 == 3) {
        v2 = (struct s_14017dc60_0 *)a1->f0x5e0_64;
        if (v2 != NULL) {
            sub_14017dc60(v2, 1);
        }
    } else {
        if (v1 != 5) {
            return;
        }
        sub_1400e9fd0((void *)a1 + 1184);
    }
    a1->f0x20_64 = 256;
    return;
}
