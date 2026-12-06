#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288f130.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/14288ede0.h"

int32_t class_1462fbaa0::vf2()
{
    uint64_t v1, v2, v3;

    v1 = sub_1424ef4c0();
    if (this->f0xc_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1424ef760(this->f0x10_64 + v2);
            v1 = this->f0xc_32;
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v3 < v1);
    }
    return v1;
}
