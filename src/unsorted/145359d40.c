#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359d40.h"
#include "unsorted/140669c40.h"

void *sub_145359d40(void *a1)
{
    uint8_t local_14[4];

    sub_14066a3d0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}
