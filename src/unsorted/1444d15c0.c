#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d15c0.h"
#include "unsorted/14133bc10.h"

int8_t sub_1444d15c0(uint32_t a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_14133bd60();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 3)(v1, a1);
        v2 = v3 != 0;
    }
    return v2;
}
