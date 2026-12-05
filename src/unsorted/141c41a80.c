#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c41a80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14162c030.h"
#include "unsorted/1437acd00.h"

uint64_t sub_141c41a80(uint32_t a1, struct s_14162c030_1 *a2, uint32_t a3)
{
    struct s_141c41a80_32 *v1;

    v1 = (struct s_141c41a80_32 *)sub_14162c030(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1437c0960(v1->f0x1c_32, v1->f0x20_64, a3);
}
