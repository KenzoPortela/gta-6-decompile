#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380ca60.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140047ce0.h"
#include "unsorted/141b6e120.h"

void sub_14380ca60(struct s_14380ca60_0 *a1)
{
    sub_14380ca80(a1);
    sub_141b6e120(a1);
    a1->f0x59_8 = a1->f0x59_8 | 1;
    return;
}

void sub_14380ca80(struct s_14380ca80_0 *a1)
{
    struct s_14380ca80_32 *v1;
    void *v2;

    v1 = (struct s_14380ca80_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 1) != 0) {
        return;
    }
    if ((a1->f0x58_32 & 0x40000) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0) {
            v2 = (void *)a1->f0xa8_64;
            if (v2 != NULL) {
                VCALL(v2, 15)(v2, 0); return;
            }
        }
    }
    return;
}
