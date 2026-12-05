#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497a170.h"
#include "unsorted/140019da0.h"

uint64_t sub_14497a170(uint32_t a1, void *a2)
{
    return sub_14497a180(a1, a2);
}

uint64_t sub_14497a180(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_2c;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            sub_140019da0(*(uint32_u *)*(uint64_u *)v2, &local_2c);
            if (local_2c == 0x275822c4) {
                return (uint64_t)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return 0;
}
