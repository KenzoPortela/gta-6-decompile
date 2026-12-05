#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144514960.h"
#include "unsorted/1401a3430.h"
#include "unsorted/141b95e00.h"

int32_t sub_144514960(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1401a3430(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_141b95e00(*(uint64_u *)v1);
}
