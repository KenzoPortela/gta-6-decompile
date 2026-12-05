#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144482a70.h"
#include "unsorted/140a54d90.h"
#include "unsorted/14548f2d0.h"

int8_t sub_144482a70(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (sub_140a54d90() == 0) {
        v1 = 0;
    } else {
        v2 = sub_14548f2d0(sub_140a54d90(), 47, a1);
        v1 = v2 != 0;
    }
    return v1;
}
