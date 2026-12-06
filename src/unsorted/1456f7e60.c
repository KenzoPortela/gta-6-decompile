#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f7e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c80.h"
#include "unsorted/14087a030.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e60.h"

void sub_1456f7e60(struct s_1456f7e60_0 *a1, struct s_145224ba0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 16;
    if ((uint8_t)sub_145311e60(v1) != 0) {
        if (sub_144dd0bd0(a1->f0x58_32) == (uint64_t)a2) {
            return;
        }
    }
    sub_14087a030(v1, a2); return;
}
