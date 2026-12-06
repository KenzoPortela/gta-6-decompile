#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bd920.h"
#include "unsorted/141712f70.h"
#include "unsorted/141712f80.h"
#include "unsorted/144d9a260.h"

struct class_1465ce8b8 *sub_1442bd920(void)
{
    struct class_1465ce8b8 *v1;

    v1 = (struct class_1465ce8b8 *)sub_144d9c160(456, 8);
    if (v1 != NULL) {
        ((struct class_1465ce8b8 *)(v1))->ctor();
        ((struct class_1465ce8b8 *)((struct class_1465ce8b8 *)((uint64_t)v1 + 152)))->ctor();
        ((struct class_1465ce8b8 *)((struct class_1465ce8b8 *)((uint64_t)v1 + 304)))->ctor();
    }
    return v1;
}
