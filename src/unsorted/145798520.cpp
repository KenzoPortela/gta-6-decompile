#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145798520.h"
#include "unsorted/144604450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145798550.h"

struct class_146645a30 *sub_145798520(struct class_146645a30 *a1, uint32_t a2)
{
    ((struct class_146645a30 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
