#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589d220.h"
#include "unsorted/140591410.h"

void *sub_14589d220(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_140593f30(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
