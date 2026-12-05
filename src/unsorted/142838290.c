#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142838290.h"

float sub_142838290(void *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (*(int32_u *)&g_14a9adce8 <= a3) {
        *(uint32_u *)a1 = 0;
        v1 = 0;
    } else {
        v2 = (uint64_t)(uint32_t)a3 << 4;
        *(uint32_u *)a1 = *(uint32_u *)(g_14a9adbec + v2);
        v1 = *(uint32_u *)(g_14a9adbf4 + v2);
    }
    *(uint32_u *)a2 = v1;
    return as_f32(v1);
}
