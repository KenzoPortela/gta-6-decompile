#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143768ad0.h"
#include "unsorted/140007210.h"
#include "unsorted/1414b3c90.h"
#include "unsorted/144e8b4f0.h"

uint64_t sub_143768ad0(void *a1)
{
    struct s_143768ad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143768ad0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e70c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}
