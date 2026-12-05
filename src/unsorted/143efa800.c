#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efa800.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1454524e0.h"
#include "unsorted/14553d6e0.h"

void sub_143efa800(struct s_143efa800_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_98[136];

    sub_140643cd0();
    sub_140643cd0();
    v1 = a1->f0x28_64;
    v2 = (void *)sub_1454524e0((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    sub_14553d6e0(local_98, 128, v2);
    *(uint32_u *)a2 = (uint32_t)sub_144fc21d0(local_98, 0);
    return;
}
