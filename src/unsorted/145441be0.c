#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145441be0.h"

int8_t sub_145441be0(void *a1)
{
    bool v1;

    v1 = (uint32_t)WaitForSingleObject(a1, 0) == 0;
    return v1;
}
