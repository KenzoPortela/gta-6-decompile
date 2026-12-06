#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142143a90.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/140253310.h"
#include "unsorted/1410d9b40.h"

uint64_t class_1463358d0::vf5(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4;

    v1 = (void *)a5;
    v2 = sub_1400c71d0(*(uint8_t *)(a2 + 5616));
    v3 = (void *)((uint8_t)v2 == 0 ? 0 : ((*(uint8_t *)(a2 + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(v3 + 128) & 1) != 0) {
        v4 = sub_1410dad80(v3, a2 + 1376, a2 + 1536,   &v2);
        *(uint32_u *)v1 = v4;
    }
    return v2;
}
