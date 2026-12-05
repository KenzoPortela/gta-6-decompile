#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dcc8a0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/144dee960.h"

uint64_t sub_143dcc8a0(uint32_t a1, uint64_t a2)
{
    if ((uint8_t)sub_1401af4b0() == 0) {
        return sub_143dcc8d0(a1, a2);
    }
    return 0;
}

uint64_t sub_143dcc8d0(uint32_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_144dee960();
    return VCALL(v1, 7)(v1, a1, a2);
}
