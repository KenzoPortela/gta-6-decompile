#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144464060.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144463ea0.h"
#include "unsorted/14447c690.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144464060(struct s_144464060_0 *a1)
{
    struct s_144464060_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfe12a1b36e5b0a71;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144464060_32 *)a1->f0x0_64;
    sub_14447c690(v1->f0x0_64, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
