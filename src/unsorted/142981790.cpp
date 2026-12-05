#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142981790.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403e35c0.h"
#include "unsorted/144da2360.h"
#include "unsorted/14556a4c0.h"

void class_146306520::vf8(uint32_t a2)
{
    uint64_t v1, v3, v4, v6, v8, v11;
    uint32_t v2, v5, v9, v14;
    bool v7, v13;
    uint16_t v10, v12;

    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(this)), a2)));
    v2 = this->f0x134_32;
    v3 = this->f0x128_64;
    v4 = this->f0x120_64;
    if ((~v4 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v5 = (uint16_t)(v4 >> 32) * v2;
        v6 = this->f0x120_64;
        v7 = v4 == v6;
        this->f0x120_64 = v7 ? (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v5) << 32) : v6;
        v4 = v7 ? v4 : v6;
        if (v7) break;
        if ((~v4 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v8 = this->f0x128_64;
    v9 = this->f0x134_32;
    v10 = ((uint32_t)v3 + v5 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        __trap("bp");
    }
    if (v8 != 0) {
        *(uint64_u *)(v8 + v9 * v10) = v1;
    }
    v11 = this->f0x138_16;
    for (;;) {
        *(uint16_u *)(this->f0x140_64 + ((uint64_t)v10 << 1)) = v11;
        v12 = this->f0x138_16;
        v13 = (uint16_t)v11 == v12;
        this->f0x138_16 = v13 ? v10 : v12;
        if ((uint16_t)v11 != v12) {
            v11 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
        } else {
            break;
        }
    }
    v14 = *(uint32_u *)(*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(this)), a2) + 28);
    if (sub_14556a4c0(v14) != 0) {
        __trap("bp");
    }
    sub_1403e35c0(((struct class_1461ced80 *)(this)), a2); return;
}
