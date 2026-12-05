#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5e930.h"
#include "unsorted/1408e02c0.h"
#include "unsorted/1409de670.h"
#include "unsorted/144d9a260.h"

void sub_145d5e930(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14ab5cea8;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14ab5ceb2 = a1;
    *(ptr_u *)&g_14ab5cea8 = v2;
    return;
}
