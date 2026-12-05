#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89390.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047b8e0.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141908840.h"
#include "unsorted/142135180.h"

struct class_1466adfa0 *class_1466adfa0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;

    v1 = a6;
    v2 = (void *)a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466adfa0_vtbl *)((void *)&g_1466adfa0));
    v3 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = v3;
    v4 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = v4;
    v5 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = v5;
    v6 = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = v6;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_8 = v1;
    this->f0x2e8_8 = 0;
    this->f0x310_64 = 0;
    this->f0x320_32 = 0;
    local_48 = *(uint128_t *)a2;
    this->f0x318_64 = ((uint64_t)(sub_140f3a890(&local_48)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20f;
    if (*(int8_t *)&g_14a955051 >= 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x8000;
    }
    if (*(int8_t *)&g_14a9550d1 >= 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x8000;
    }
    return this;
}
