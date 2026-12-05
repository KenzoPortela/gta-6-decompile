#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f65e20.h"
#include "unsorted/140003340.h"
#include "unsorted/1404dd290.h"

struct s_141f65e20_16 *sub_141f65e20(uint32_t a1, uint8_t a2)
{
    struct s_141f65e20_16 *v1;

    v1 = (struct s_141f65e20_16 *)sub_1404dd490(a1);
    if (v1 != NULL) {
        v1->f0x10_32 = (v1->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    }
    return v1;
}
