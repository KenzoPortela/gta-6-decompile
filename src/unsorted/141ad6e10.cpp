#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad6e10.h"
#include "unsorted/1412790a0.h"
#include "unsorted/141279100.h"
#include "unsorted/141ad1b30.h"

struct class_14621c360 *class_14621c360::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xe696908d8797a5ff;
    *(uint64_u *)&local_48[32] = 0xffb2bcaebeb4bc9f;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 - 56) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_14621c360_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x204be7c5;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14621c360_vtbl *)((void *)&g_14621c360));
    return this;
}
