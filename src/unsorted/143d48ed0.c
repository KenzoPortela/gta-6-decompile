#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d48ed0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14116c150.h"

void sub_143d48ed0(void *a1)
{
    uint32_t v1;
    struct s_14116c150_0 *v2;

    v1 = *(uint32_u *)a1;
    if ((uint16_t)v1 < *(uint16_u *)&g_14a951d10) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)v1 << 3));
        if (v2 != NULL) {
            sub_14116c150(v2, v1); return;
        }
    }
    return;
}
