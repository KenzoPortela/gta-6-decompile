#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144948410.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140057650.h"
#include "unsorted/1449483d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1466a2190::vf1()
{
    struct class_1466a21b0 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t v4;

    v1 = (struct class_1466a21b0 *)sub_144f97130(64);
    if (v1 != NULL) {
        v2 = this->f0x20_32;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v4 = this->f0x24_8;
        v1->vt = ((struct class_1466a21b0_vtbl *)((void *)&g_1466a21b0));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0xbf800000;
        v1->f0x3c_32 = v2;
        if (v4 == 1) {
            *(uint128_t *)(((char *)((void *)v1)) + 16) = v3;
            *(uint128_t *)(((char *)((void *)v1)) + 32) = v3;
            v1->f0x38_32 = 0;
        }
    }
    return;
}

struct class_14659e650 *class_1466a2190__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db60f0));
}

struct class_1466a21b0 *class_1466a21b0::deleting_dtor(uint64_t a2)
{
    struct s_144948480_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466a21b0_vtbl *)((void *)&g_1466a21b0));
    v1 = (struct s_144948480_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
