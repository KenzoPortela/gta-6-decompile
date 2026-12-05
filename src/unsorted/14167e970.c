#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14167e970.h"
#include "unsorted/142e669e0.h"
#include "unsorted/144e98ba0.h"

uint64_t sub_14167e970(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144e98ba0(a1);
    if (v1 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_142e760b0)(v1 + 48);
    }
    return   (uint64_t)v1;
}
