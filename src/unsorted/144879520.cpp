#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144879520.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486590.h"
#include "unsorted/144d9a260.h"

struct class_146687200 *sub_144879520(struct class_146687200 *a1, uint32_t a2)
{
    ((struct class_146687200 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
