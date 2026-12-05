#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ab4c0.h"
#include "unsorted/1443b2830.h"
#include "unsorted/144dcc370.h"

int32_t sub_1425ab4c0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144dccaf0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_1443b4080(v1, a2);
}
