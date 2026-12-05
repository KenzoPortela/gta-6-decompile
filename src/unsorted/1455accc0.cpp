#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455accc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1417f6a30.h"

void class_1461e0690::vf0(struct s_140014c20_0 *a2)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    v1 = (int64_t)((uint64_t)a2 - this->f0x8_64) >> 4;
    v2 = this->f0x10_64;
    for (;;) {
        a2->f0x8_32 = v2;
        v3 = this->f0x10_64;
        v4 = v2 == v3;
        this->f0x10_64 = v4 ? (v2 & 0xffffffff00000000) | v1 : v3;
        v5 = v4 ? v2 : v3;
        if (v2 != v5) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}
