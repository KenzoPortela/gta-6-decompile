#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf7100.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047b8e0.h"
#include "unsorted/1416f8420.h"
#include "unsorted/144e510e0.h"

void sub_141bf7100(struct class_1466adb10 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8b0_64;
    if (v1 == NULL) {
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)a1))->dtor(); return;
    }
    v2 = ((char *)(v1)) - 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = (v3 << 3) + (v3 << 5);
        do {
            sub_144e510e0(((struct class_1463708a0 *)(((char *)(v1)) - 40 + v4)));
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    sub_140108890(v2);
    ((struct class_1466aadb0 *)((struct class_1466aadb0 *)a1))->dtor(); return;
}
