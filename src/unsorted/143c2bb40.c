#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2bb40.h"
#include "unsorted/143c21bb0.h"

int8_t sub_143c2bb40(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_143c21bb0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1 == 4;
    }
    return v2;
}
