#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a6670.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141bb67b0.h"
#include "unsorted/1425694a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145545a60.h"

void sub_1458a6670(void)
{
    struct s_145545a60_0 *v1;
    uint32_t local_c;

    sub_140004b40(&g_149250400);
    sub_144f16940(&g_1491c1b90, &local_c);
    if ((~local_c & 0xfffffff) != 0) {
        sub_144fefc30(&g_1491c1b90);
    }
    v1 = *(ptr_u *)&g_14a9e8898;
    *(uint32_u *)&g_146bf46f8 = 0x3fffff;
    sub_145545a60(v1);
    if (*(uint8_t *)&g_1491f9490 == 0) {
        sub_145545a60(*(uint64_u *)&g_14a9e88a0);
    }
    sub_141bb67b0(*(uint64_u *)&g_1491f9190);
    sub_144d9dab0(&g_149250400); return;
}
