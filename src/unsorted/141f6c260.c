#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6c260.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"

int32_t sub_141f6c260(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_1406fd720();
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_1474fc2b4 != 0);
    sub_1406fd8c0();
    return v1;
}
