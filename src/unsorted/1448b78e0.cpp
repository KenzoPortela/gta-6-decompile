#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b78e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1448b78e0(void)
{
    struct class_1466946c0 *v1;

    v1 = (struct class_1466946c0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1466946c0 *)(v1))->ctor();
    }
    return;
}

void sub_1448b7910(uint64_t a1, struct class_1466946c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466946c0 *)(a2))->ctor(); return;
}

struct class_1466946c0 *class_1466946c0::ctor()
{
    uint64_t v1, v2;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466946c0_vtbl *)((void *)&g_1466946c0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x3c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x44_32 = 0;
    }
    return this;
}
