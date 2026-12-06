#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548f2d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140bd31e0.h"
#include "unsorted/144d9dab0.h"

void *sub_14548f2d0(struct s_14548f2d0_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    struct s_14548f2d0_32 *v2;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = (struct s_14548f2d0_32 *)a1->f0x30_64;
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x8_16 != a2) goto continue_b3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 0 && v2->f0x10_32 == a3) break;
    continue_b3:
        v2 = (struct s_14548f2d0_32 *)v2->f0x28_64;
    }
    sub_144d9dab0(v1);
    return (void *)v2;
}
