#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fec1f0.h"
#include "unsorted/1407e9040.h"

uint64_t sub_141fec1f0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1407e9040(a1);
    if (v1 != NULL) {
        return VCALL(v1, 10)(v1);
    }
    return 0;
}
