#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454d970.h"
#include "unsorted/140abc120.h"
#include "unsorted/14240fab0.h"

uint64_t class_14662a820::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240fab0(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}
