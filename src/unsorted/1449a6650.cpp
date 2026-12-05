#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449a6650.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1419087c0.h"

void class_1466c3e40::vf4()
{
    struct s_1449a6650_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v8))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)));
            *(ptr_u *)v8 = (void *)&g_1466c3e40;
            v9 = ((char *)(v8)) + 640;
            *(uint16_u *)v9 = 0;
            v10 = ((char *)(v8)) + 642;
            *(uint8_t *)v10 = 0;
            *(uint32_u *)(((char *)(v8)) + 468) = 0;
            v11 = ((char *)(v8)) + 600;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
            v12 = ((char *)(v8)) + 208;
            *(uint32_u *)v12 = (*(uint32_u *)v12 & 0xfffff800) | 0x22e;
            if ((*(uint8_t *)&g_14a955055 & 0x40) == 0) {
                *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x400000000000;
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x400000000000) == 0) {
                *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x400000000000;
            }
            v13 = ((char *)(v8)) + 197;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            *(uint8_t *)v9 = this->f0x280_8;
            *(uint8_t *)(((char *)(v8)) + 641) = this->f0x281_8;
            *(uint8_t *)v10 = this->f0x282_8;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
