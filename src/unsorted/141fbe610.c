#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbe610.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/144fc6950.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"

void sub_141fbe610(struct s_141fbe610_0 *a1, void *a2, struct s_144fc6950_2 *a3)
{
    if (*(uint64_u *)a2 == 0) {
        sub_144fc6950(a1, a2, a3, 1);
    } else {
        sub_144fc6a50(a1, 1, a2, 1);
        sub_144fc69b0(a1, a3, 1, 1);
    }
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, 0, 0, 0, 255);
    return;
}
