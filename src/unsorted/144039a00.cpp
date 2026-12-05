#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144039a00.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144039cb0.h"
#include "unsorted/144d9a260.h"

struct class_146568d90 *sub_144039a00(struct class_146568d90 *a1, uint32_t a2)
{
    ((struct class_146568d90 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
