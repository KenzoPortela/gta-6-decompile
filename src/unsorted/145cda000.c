#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cda000.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/144d9a260.h"

void sub_145cda000(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_147bc4d64;
    v3 = *(ptr_u *)&g_147bc4d68;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 2);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147bc4d68 = v1;
    *(uint32_u *)&g_147bc4d60 = a1;
    return;
}
