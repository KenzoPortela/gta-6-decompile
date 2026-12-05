#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b7770.h"
#include "unsorted/1407c5c40.h"
#include "unsorted/140b6a610.h"

uint64_t class_1465c0c10::sub_1420b7770(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return (__tailcall_value(uint64_t, (this->sub_140b6a610())));
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 == 8) {
            return (__tailcall_value(uint64_t, (this->sub_140b6a610())));
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, ((uint64_t)(((char *)(v2)) + v3 - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return (__tailcall_value(uint64_t, (this->sub_140b6a610())));
}
