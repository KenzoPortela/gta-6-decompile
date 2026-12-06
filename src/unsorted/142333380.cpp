#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142333380.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"

struct class_1461a9ca0 *sub_142333380(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 32));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    return v1;
}
