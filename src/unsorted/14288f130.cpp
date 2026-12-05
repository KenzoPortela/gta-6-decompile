#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288f130.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/14288ede0.h"

void class_1462fbaa0::vf2()
{
    uint64_t v1, v2;

    sub_1424ef4c0();
    if (this->f0xc_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1424ef760(((struct s_1424ef7b0_0 *)(this->f0x10_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < this->f0xc_32);
    }
    return;
}
