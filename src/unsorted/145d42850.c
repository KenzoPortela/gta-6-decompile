#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d42850.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/144d9a260.h"

void sub_145d42850(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14840d894;
    v3 = *(ptr_u *)&g_14840d898;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14840d898 = v1;
    *(uint32_u *)&g_14840d890 = a1;
    return;
}
