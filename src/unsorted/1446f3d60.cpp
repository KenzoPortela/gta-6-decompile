#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446f3d60.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1436ffd70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea5460.h"

void sub_1446f3d60(struct class_1466699e0 *a1)
{
    uint64_t v1;

    if (a1->f0x47a_16 != 0) {
        v1 = a1->f0x470_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144ea5460(((struct s_1403c9470_0 *)(((char *)((void *)a1)) + 1120)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
