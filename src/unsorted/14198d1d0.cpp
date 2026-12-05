#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198d1d0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004c030.h"
#include "unsorted/140253860.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1455aa720.h"

void *sub_14198d1d0(struct class_14658fd40 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_14198d1d0_32 *v1;

    ((struct class_14658fd40 *)(a1))->vf28(a2, a3);
    v1 = (struct s_14198d1d0_32 *)sub_14003b530(((struct class_146306520 *)(a1)), *(uint32_u *)a2);
    if (v1 != NULL) {
        v1->f0x118_64 = a4;
    }
    return a2;
}

void *class_14658fd40::vf28(void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    bool v3;
    void *v5, *v6, *v7;
    uint32_t v8;

    v1 = this->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = this->f0x58_64;
        v3 = v1 == v2;
        this->f0x58_64 = v3 ? *(uint32_u *)(this->f0x38_64 + this->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000) : v2;
        if (v1 == v2) {
            this->f0x48_32 = this->f0x48_32 + 1;
            v4 = this->f0x60_64 + ((uint32_t)v1 >> 3);
            *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
            v5 = (void *)this->f0x38_64;
            if (v5 == NULL) break;
            v6 = ((char *)(v5)) + this->f0x40_32 * (uint32_t)v1;
            if (this->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)this)) + 56)), v6);
            }
            v7 = ((char *)(v6)) + 8;
            memset(v7, 0, 272);
            sub_1407cc710(v7);
            *(uint64_u *)v6 = 0;
            sub_1407cc710(v7);
            *(uint32_u *)(((char *)(v6)) + 16) = 0x3fffff;
            *(uint8_t *)(((char *)(v6)) + 20) = 0;
            *(uint64_u *)(((char *)(v6)) + 280) = 0;
            v8 = (uint32_t)(((uint64_t)v6 - this->f0x38_64) / this->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((this->f0xc_32 & 0x3f) << 22) | v8;
            sub_1455aa720(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)), a3, v8 != 0x3fffff ? v8 : 0xffffffff);
            return a2;
        }
        v1 = v3 ? v1 : v2;
    }
    __trap("bp");
}
