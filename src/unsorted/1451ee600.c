#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ee600.h"
#include "unsorted/145098920.h"
#include "unsorted/1451ee620.h"

uint64_t sub_1451ee600(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1471277d8;
    *(uint32_u *)&g_1471277d8 = v1 + 1;
    if (v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451ee620)(0);
    }
    return   v1;
}
