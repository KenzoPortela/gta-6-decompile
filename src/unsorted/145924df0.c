#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145924df0.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e5520.h"
#include "unsorted/141c39e10.h"

int32_t sub_145924df0(struct s_1404e5520_0 *a1, void *a2)
{
    uint8_t local_38[24];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    sub_141c39e10(local_38, "%I64u");
    return sub_1404e5520(a1, a2, local_38);
}
