#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455caab0.h"
#include "unsorted/140521e60.h"
#include "unsorted/141015ba0.h"
#include "unsorted/1417c7ef0.h"

void class_1465ba3d0::vf6(uint64_t a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3;
    struct s_1455caab0_33 *v5;

    v1 = *(uint64_u *)(this->f0x48_64 + 32);
    if (v1 != 0) {
        a2 = v1;
    }
    v2 = this->f0x64_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x68_64;
    v4 = 0;
    do {
        v5 = ((struct s_140521ec0_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        v6 = *(uint64_u *)(v5->f0x0_64 + 48);
        if (v6 != (uint64_t)sub_141015ba0) {
            ((fn_t)v6)(v5);
        } else {
            v5->f0x90_64 = a2;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}
