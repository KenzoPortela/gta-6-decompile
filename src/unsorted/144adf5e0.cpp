#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144adf5e0.h"
#include "unsorted/1412790a0.h"
#include "unsorted/141279100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void sub_144adf5e0(void)
{
    struct class_1466d2a20 *v1;

    v1 = (struct class_1466d2a20 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1466d2a20 *)(v1))->ctor();
    }
    return;
}

void sub_144adf610(uint64_t a1, struct class_1466d2a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d2a20 *)(a2))->ctor(); return;
}

struct class_1466d2a20 *class_1466d2a20::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[9];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint16_u *)&local_48[44] = 0xf556;
    *(uint32_u *)&local_48[40] = 0x623c3a31;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 6);
    this->vt = ((struct class_1466d2a20_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xda87fec6;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(local_48 + v4 + 53) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466d2a20_vtbl *)((void *)&g_1466d2a20));
    return this;
}
