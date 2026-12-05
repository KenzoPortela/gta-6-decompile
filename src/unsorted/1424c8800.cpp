#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424c8800.h"
#include "unsorted/140aabe60.h"
#include "unsorted/1438efe10.h"
#include "unsorted/144f97130.h"

void sub_1424c8800(struct s_1424c8800_0 *a1)
{
    struct class_14651c340 *v1;

    if (a1->f0x20_64 == 0) {
        a1->f0x49_8 = 0;
        v1 = (struct class_14651c340 *)sub_144f97130(720);
        if (v1 != NULL) {
            ((struct class_14651c340 *)(v1))->ctor();
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    return;
}
