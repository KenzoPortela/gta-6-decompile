#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458860a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/144a2ad00.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1458860a0(void *a1)
{
    void *v1;
    uint32_t v2;

    sub_140004b40(&g_14a02d410);
    v1 = *(ptr_u *)&g_14a02d408;
    if (v1 != NULL) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v1 == (uint64_t)a1);
    } else {
        v2 = 0;
    }
    sub_144d9dab0(&g_14a02d410);
    return v2;
}
