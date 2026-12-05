#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f432a0.h"
#include "unsorted/140003a10.h"
#include "unsorted/140539af0.h"
#include "unsorted/144e8b4f0.h"

int8_t sub_144f432a0(void *a1)
{
    struct s_144f432a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144f432a0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ec44);
        if (v1 != NULL) {
            return v1->f0x8_8 & 1;
        }
    }
    return 0;
}
