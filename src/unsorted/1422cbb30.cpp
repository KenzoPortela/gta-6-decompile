#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cbb30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1422b9b60.h"
#include "unsorted/144d9a260.h"

struct class_1461a2120 *sub_1422cbb30(struct class_1461a2120 *a1, uint32_t a2)
{
    ((struct class_1461a2120 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
