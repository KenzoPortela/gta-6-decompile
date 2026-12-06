#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ea680.h"
#include "unsorted/140437210.h"

void *sub_1429ea680(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9f73be3f)   != 0) {
            return v1;
        }
    }
    return NULL;
}
