#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca22f0.h"
#include "unsorted/1413db550.h"
#include "unsorted/1457a9180.h"

void sub_144ca22f0(uint64_t a1, struct s_144ca22f0_1 *a2)
{
    void *v1;

    a2->f0x90_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457a9180(a2->f0x50_64); return;
}
