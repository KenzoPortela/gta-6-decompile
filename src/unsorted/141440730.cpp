#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141440730.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/144d9a260.h"

struct class_146727710 *sub_141440730(struct class_146727710 *a1, uint32_t a2)
{
    ((struct class_146727710 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 184);
    }
    return a1;
}
