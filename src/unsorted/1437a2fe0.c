#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a2fe0.h"
#include "unsorted/140007de0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1437a2f90.h"

void sub_1437a2fe0(void *a1, void *a2, void *a3, struct s_1437a2fe0_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_44;

    if (a4 == NULL) {
        sub_1437a2f90(a1, a2, a3); return;
    }
    v1 = (void *)a5;
    v2 = (void *)a4 + 16;
    sub_140019da0(a4->f0x60_32, &local_44);
    v3 = sub_1400230a0(v2) + 44;
    v4 = *(uint32_u *)v3;
    sub_1406d35c0(v2);
    sub_1406d3790(v2, a1, a2, a3);
    *(uint8_t *)v1 = ((v4 ^ *(uint32_u *)v3) | (local_44 ^ *(uint32_u *)a1)) != 0;
    return;
}
