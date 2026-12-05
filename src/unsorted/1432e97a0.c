#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e97a0.h"
#include "unsorted/1455bd7d0.h"

int32_t sub_1432e97a0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1455bd7d0(a4, a1, a2) + 16);
    *(uint32_u *)a3 = v1;
    return v1;
}
