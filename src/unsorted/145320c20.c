#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145320c20.h"
#include "unsorted/140358c00.h"
#include "unsorted/1414ea9b0.h"

void sub_145320c20(int32_t a1)
{
    uint64_t v1, v2;

    v1 = ((int64_t)a1 << 3) + (uint64_t)g_149e25dc0;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_1414ea9b0(v2, 0);
        *(uint64_u *)v1 = 0;
    }
    return;
}
