#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef9690.h"
#include "unsorted/14139edb0.h"

void sub_145ef9690(struct class_14652e0f0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x820_64;
    if ((v1 >> 26) & 1) {
        a1->f0x820_64 = v1 & 0xfffffffffbffffff;
    }
    return;
}
