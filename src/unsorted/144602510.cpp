#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144602510.h"
#include "unsorted/140c714b0.h"
#include "unsorted/141a60080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a3bde0.h"

void *sub_144602510(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(192, 16);
    if (v1 != NULL) {
        sub_145a3bde0(v1);
        ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)v1 + 32)))->ctor();
    }
    return v1;
}
