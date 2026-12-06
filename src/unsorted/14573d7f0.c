#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573d7f0.h"
#include "unsorted/1411348f0.h"

int32_t sub_14573d7f0(uint64_t a1, void *a2)
{
    uint8_t local_208[512];

    sub_1411348f0(local_208, a2);
    return GetFileAttributesW(local_208);
}
