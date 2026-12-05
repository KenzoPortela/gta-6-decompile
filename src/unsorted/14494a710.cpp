#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494a710.h"
#include "unsorted/140001000.h"
#include "unsorted/142130650.h"
#include "unsorted/14494a6a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_1466a1e30::vf2()
{
    struct class_1466a1e30 *v1;
    uint64_t v2;
    v256_t v3;

    v1 = (struct class_1466a1e30 *)sub_144f97130(80);
    v1->vt = ((struct class_1466a1e30_vtbl *)((void *)&g_1466a1e30));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = this->f0x8_64;
    v1->f0xd_64 = this->f0xd_64;
    v1->f0x8_64 = v2;
    v1->f0x18_64 = this->f0x18_64;
    v3 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v3;
    return;
}
