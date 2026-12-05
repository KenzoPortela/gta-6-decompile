#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145744a60.h"
#include "unsorted/140014c60.h"
#include "unsorted/1412358a0.h"

uint64_t sub_145744a60(void *a1, void *a2, uint8_t a3)
{
    struct s_1412358a0_1 *v1;
    uint8_t local_28[17];

    v1 = (struct s_1412358a0_1 *)sub_1412358a0(a1 + 336, local_28, a2);
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(ptr_u *)local_28;
        *(uint8_t *)((void *)v1 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4) = a3;
    }
    return (uint64_t)v1;
}
