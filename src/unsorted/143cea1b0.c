#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cea1b0.h"
#include "unsorted/140ed9f20.h"
#include "unsorted/1412d1fc0.h"

uint64_t sub_143cea1b0(uint32_t a1, uint32_t a2)
{
    return sub_143cea1c0(a1, a2);
}

uint64_t sub_143cea1c0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1412d1fc0(*(uint64_u *)&g_149dc62b8, a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 20)(v1, 0);
}
