#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141857170.h"
#include "unsorted/140014c20.h"
#include "unsorted/1417f3bf0.h"
#include "unsorted/141856d70.h"

void sub_141857170(struct s_141857170_0 *a1, struct s_141857170_1 *a2)
{
    if (a1->f0x200_64 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0((void *)a1 + 512);
        a1->f0x200_64 = (uint64_t)a2;
    }
    return;
}
