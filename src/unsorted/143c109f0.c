#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c109f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c29ff0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c109f0(struct s_143c109f0_0 *a1)
{
    struct s_143c109f0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xac7b6f4bee778c22;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c109f0_32 *)a1->f0x0_64;
    sub_143c29ff0(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
