#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d0990.h"
#include "unsorted/14274bad0.h"
#include "unsorted/14293c4a0.h"
#include "unsorted/1458d0b00.h"

void class_146302020::vf4()
{
    uint64_t v1, v2, v3;
    uint64_t local_100;
    uint8_t local_e9[97];
    uint8_t local_79[89];

    if (this->f0x144_32 == this->f0x148_32) {
        return;
    }
    local_100 = (uint64_t)&g_146302060;
    *(uint128_u *)&local_e9[65] = 0;
    *(uint64_u *)&local_e9[81] = 0;
    while (this->f0x144_32 != this->f0x148_32) {
        if ((uint8_t)sub_1458d0b00(((struct s_1458d0b00_0 *)(((char *)((void *)this)) + 320)), ((struct class_146302060 *)(&local_100))) != 0) {
            v1 = *(uint64_u *)&local_e9[73];
            *(ptr_u *)&local_e9[89] = (void *)&g_146302060;
            if (v1 != 0) {
                ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0, (uint64_t)local_e9 & 0xfffffffffffffff0);
            }
            v2 = *(uint64_u *)&local_e9[81];
            *(uint64_u *)&local_79[65] = *(uint64_u *)&local_e9[65];
            *(uint64_u *)&local_79[73] = v1;
            *(uint64_u *)&local_79[81] = v2;
            this->vt->vf7__purecall(this);
            break;
        }
    }
    local_100 = (uint64_t)&g_146302060;
    v3 = *(uint64_u *)&local_e9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    return;
}
