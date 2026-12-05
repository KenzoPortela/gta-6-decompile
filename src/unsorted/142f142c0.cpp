#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f142c0.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/142f14140.h"
#include "unsorted/144d9a260.h"

struct class_14639b670 *sub_142f142c0(struct class_14639b670 *a1, uint32_t a2)
{
    ((struct class_14639b670 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
