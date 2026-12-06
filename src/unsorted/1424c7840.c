#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424c7840.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140aabe60.h"
#include "unsorted/1424a1760.h"
#include "unsorted/144d9a260.h"

void sub_1424c7840(struct s_1424c7840_0 *a1)
{
    struct s_1424a1760_0 *v1;

    v1 = (struct s_1424a1760_0 *)a1->f0x12e0_64;
    if (v1 != NULL) {
        sub_1424a1760(v1);
        sub_144d9c130(v1, 80);
        a1->f0x12e0_64 = 0;
    }
    return;
}
