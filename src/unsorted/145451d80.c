#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145451d80.h"
#include "unsorted/140421850.h"
#include "unsorted/140a36880.h"
#include "unsorted/145451dc0.h"

void *sub_145451d80(void *a1)
{
    struct s_145451d80_32 *v1;
    uint8_t v2;

    v1 = (struct s_145451d80_32 *)sub_145451dc0(a1);
    v2 = v1->f0x450_8;
    if ((v2 & 0x10) == 0) {
        return sub_140a404f0(v1->f0x344_32);
    }
    return (void *)((v2 & 8) == 0 ? (uint64_t)v1 + 584 : 0);
}
