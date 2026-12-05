#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d5160.h"
#include "unsorted/14074a3b0.h"

void sub_1456d5160(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_48[16];

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a2)) + v1);
            ((struct class_1465f0ad0 *)((struct class_1465f0ad0 *)local_48))->ctor(a4);
            sub_14074ace0(v2, local_48);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    v3 = (uint64_t)a3 + ((uint64_t)(a4 >> 5) << 2) + 32;
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)a4 & 0x1f);
    return;
}
