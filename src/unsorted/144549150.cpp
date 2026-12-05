#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144549150.h"
#include "unsorted/14240f680.h"
#include "unsorted/144548f30.h"

uint64_t class_14662bcc0::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240f680(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}
