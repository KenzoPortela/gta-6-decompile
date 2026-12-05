#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985030.h"
#include "unsorted/1415dd550.h"

float sub_142985030(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147bbccd8;
    *(uint32_u *)a1 = v1;
    return as_f32(v1);
}
