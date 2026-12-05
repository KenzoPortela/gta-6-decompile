#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c3370.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401139d0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450563d0.h"

void class_1465d1f60::vf5(struct s_140001440_32 *a2)
{
    struct s_1420c3370_32 *v1;
    int32_t v2, v6;
    struct s_1420c3370_33 *v3;
    uint64_t v4;
    uint8_t v5;
    bool v7;

    v1 = (struct s_1420c3370_32 *)sub_145056860(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd4_32;
    v3 = (struct s_1420c3370_33 *)this->f0x18_64;
    if (v3 == NULL) {
        this->f0x59_8 = 0;
    } else {
        v4 = sub_144e6ea40(v3->f0x9c_32);
        if (v4 == 0) {
            this->f0x59_8 = 0;
        } else {
            v5 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0xbc4f021a);
            this->f0x59_8 = v5;
            if (v5 != 0) {
                this->f0x64_32 = this->f0x60_32;
                this->f0x60_32 = v2;
            }
        }
    }
    v6 = this->f0x60_32;
    v7 = v2 != v6;
    this->f0x58_8 = v7;
    if (v7) {
        this->f0x64_32 = v6;
        this->f0x60_32 = v2;
        this->f0x5c_32 = ((uint64_t)(v2 > v6) << 1) - 1;
    }
    sub_140562dc0(((struct class_1465c7020 *)(this)), a2); return;
}
