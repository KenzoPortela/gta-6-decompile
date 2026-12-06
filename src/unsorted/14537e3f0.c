#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537e3f0.h"
#include "unsorted/140512e70.h"
#include "unsorted/141364630.h"
#include "unsorted/1452e7040.h"
#include "unsorted/14537e3a0.h"

void *sub_14537e3f0(struct s_14537e3a0_0 *a1, uint32_t a2)
{
    struct s_14537e3f0_32 *v1;
    void *v2;

    v1 = (struct s_14537e3f0_32 *)sub_14537e3a0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_1452e7040(v1->f0x18_64, v1->f0x36_8, a2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xbb25f739)   != 0) {
            return v2;
        }
    }
    return NULL;
}
