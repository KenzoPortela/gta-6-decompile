#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526e340.h"
#include "unsorted/140437210.h"

void *sub_14526e340(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x94821659)   != 0) {
            return v1;
        }
    }
    return NULL;
}
