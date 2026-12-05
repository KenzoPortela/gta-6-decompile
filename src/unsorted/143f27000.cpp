#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f27000.h"
#include "unsorted/140e1fc10.h"
#include "unsorted/140ecbe00.h"
#include "unsorted/141d344e0.h"
#include "unsorted/144d9a260.h"

void sub_143f27000(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_1499366b0 = (void *)&g_146561310;
    *(uint32_u *)&g_1499367dc = 0;
    v1 = *(uint64_u *)&g_1499367e0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1499367e8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499367d8 = 32;
    *(uint64_u *)&g_1499367e0 = 0;
    *(uint32_u *)&g_14993674c = 0;
    v2 = *(uint64_u *)&g_149936750;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149936758)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149936748 = 8;
    *(uint64_u *)&g_149936750 = 0;
    *(uint32_u *)&g_1499366bc = 0;
    v3 = *(uint64_u *)&g_1499366c0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_1499366c8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1499366b8 = 8;
    *(uint64_u *)&g_1499366c0 = 0;
    return;
}

struct class_146561310 *class_146561310::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146561310_vtbl *)((void *)&g_146561310));
    this->f0x12c_32 = 0;
    v1 = (void *)this->f0x130_64;
    if (((v1 == NULL) | ((uint64_t)this + 312 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x128_32 = 32;
    this->f0x130_64 = 0;
    this->f0x9c_32 = 0;
    v2 = (void *)this->f0xa0_64;
    if (((v2 == NULL) | ((uint64_t)this + 168 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x98_32 = 8;
    this->f0xa0_64 = 0;
    this->f0xc_32 = 0;
    v3 = (void *)this->f0x10_64;
    if (((v3 == NULL) | ((uint64_t)this + 24 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x8_32 = 8;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
