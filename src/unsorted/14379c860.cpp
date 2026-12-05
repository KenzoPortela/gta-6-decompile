#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379c860.h"
#include "unsorted/140001000.h"
#include "unsorted/14378d370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_14379c860(void)
{
    struct class_14650b0b0 *v1;

    v1 = (struct class_14650b0b0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_14650b0b0 *)(v1))->ctor();
    }
    return;
}

void sub_14379c890(uint64_t a1, struct class_14650b0b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650b0b0 *)(a2))->ctor(); return;
}

struct class_14650b0b0 *class_14650b0b0::ctor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14650b0b0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    v3 = *(uint64_u *)v2;
    this->f0x8_32 = v3 != 0 ? this->f0x8_32 | 1 : 1;
    this->vt = ((struct class_14650b0b0_vtbl *)((void *)&g_14650b0b0));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
        this->f0x30_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
        this->f0x54_32 = 0;
    }
    return this;
}
