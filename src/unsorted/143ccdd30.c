#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccdd30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ceab40.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143ccdd30(struct s_143ccdd30_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2c61fa994b5d7377;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_143ceab40(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
