#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142013950.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1409620b0.h"
#include "unsorted/1416b5b90.h"

void sub_142013950(struct s_142013950_0 *a1, struct s_142013950_1 *a2)
{
    struct s_1416b5b90_1 *v1;
    struct s_142013950_32 *v2;

    v1 = (struct s_1416b5b90_1 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1416b5b90(a1->f0x84_32, v1) != 0) {
        sub_1409620b0((void *)a1 + 48, 1);
        v2 = (struct s_142013950_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            if (*(uint32_u *)(v2->f0x10_64 + 28) - 7 <= 1) {
                sub_1409620b0((void *)a1 + 64, 1); return;
            }
        }
    }
    return;
}
