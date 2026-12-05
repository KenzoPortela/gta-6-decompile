#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b38440.h"
#include "unsorted/140d95330.h"
#include "unsorted/141d62d80.h"
#include "unsorted/144d9a260.h"

void sub_145b38440(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(2, (uint64_t)a1 << 1);
    v2 = *(uint32_u *)&g_14aad4514;
    v3 = *(ptr_u *)&g_14aad4518;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 1);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14aad4518 = v1;
    *(uint32_u *)&g_14aad4510 = a1;
    return;
}
