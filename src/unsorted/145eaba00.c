#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaba00.h"
#include "unsorted/141ed0060.h"
#include "unsorted/14239abd0.h"

int32_t sub_145eaba00(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abce170 + 1;
    *(uint32_u *)&g_14abce170 = v1;
    *(uint32_u *)&g_14752840c = v1;
    return v1;
}
