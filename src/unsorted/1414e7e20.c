#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e7e20.h"
#include "unsorted/14032a990.h"
#include "unsorted/140a78230.h"

int32_t sub_1414e7e20(uint32_t a1)
{
    uint8_t local_1c[12];

    sub_140a78980(local_1c);
    *(uint64_u *)&local_1c[4] = 0x100000002;
    return sub_14032a990(a1, local_1c);
}
