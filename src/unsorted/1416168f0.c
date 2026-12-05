#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416168f0.h"
#include "unsorted/141630dc0.h"
#include "unsorted/14574cd70.h"

void sub_1416168f0(void *a1, uint8_t a2, struct s_141630dc0_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_14574cd70(a1, a3);
    }
    sub_141630dc0(a1, a3); return;
}
