#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985000.h"
#include "unsorted/1415dd550.h"

float sub_142985000(void *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a1 = *(uint32_u *)&g_147bbcccc;
    *(uint32_u *)a2 = *(uint32_u *)&g_147bbccd0;
    v1 = *(uint32_u *)&g_147bbccd4;
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}
