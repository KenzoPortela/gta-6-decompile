#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142648b70.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/144d9a260.h"

struct class_146727710 *sub_142648b70(struct class_146727710 *a1, uint32_t a2)
{
    ((struct class_146727710 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
