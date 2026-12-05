#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144039d80.h"
#include "unsorted/144039fd0.h"
#include "unsorted/144d9a260.h"

struct class_146568d70 *sub_144039d80(struct class_146568d70 *a1, uint32_t a2)
{
    ((struct class_146568d70 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
