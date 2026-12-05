#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d495b0.h"
#include "unsorted/1412790a0.h"
#include "unsorted/141279100.h"
#include "unsorted/145b07060.h"

struct class_1466d9680 *class_1466d9680::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xd6a6bfa0b385f0bb;
    *(uint64_u *)&local_48[32] = 0xbba0a8a1aebca685;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 - 72) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_1466d9680_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x8a6f168c;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1466d9680_vtbl *)((void *)&g_1466d9680));
    sub_145b07060(((struct s_145b07060_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
