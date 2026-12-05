#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a55d0.h"
#include "unsorted/144f50790.h"
#include "unsorted/144f507b0.h"

int32_t sub_1456a55d0(void)
{
    uint64_t v1;

    v1 = sub_144f507b0();
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 255;
    }
    return sub_144f50790();
}
