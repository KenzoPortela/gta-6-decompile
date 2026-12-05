#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d34e0.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a725b0.h"
#include "unsorted/142d38440.h"

struct class_1463fd1f0 *class_1463fd1f0::ctor(void *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint128_t v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fd1f0_vtbl *)((void *)&g_1463fd1f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    v4 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)a3;
    *(uint128_u *)(((char *)((void *)this)) + 349) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_8 = v1;
    this->f0x1b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_32 = v2;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = v3;
    this->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x210_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x218_64 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x73;
    if ((*(uint8_t *)&g_14a95501e & 8) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x8000000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x8000000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x8000000000000;
    }
    return this;
}
