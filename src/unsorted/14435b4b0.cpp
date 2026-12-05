#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435b4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140552280.h"
#include "unsorted/14435b3d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_1465eadb0::vf3()
{
    struct class_1465eadb0 *v1;
    uint16_t v2;
    uint64_t v3, v5, v7, v9;
    void *v4, *v6, *v8, *v10, *v11;
    v256_t v12, v13, v14;

    v1 = (struct class_1465eadb0 *)sub_144f97130(24);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465eadb0_vtbl *)((void *)&g_1465eadb0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
    v3 = (uint32_t)v2 << 7;
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = v4;
    v7 = v3;
    do {
        if (v6 == NULL) goto continue_b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)v6 = 0;
        }
        sub_140553550(((char *)(v6)) + 16);
    continue_b9:
        v6 = ((char *)(v6)) + 128;
        v7 = v7 - 128;
    } while (v7 != 0);
    v1->f0x8_64 = (uint64_t)v4;
    v8 = (void *)this->f0x8_64;
    v9 = 0;
    do {
        v10 = ((char *)(v8)) + v9;
        v11 = ((char *)(v4)) + v9;
        *(uint32_u *)v11 = *(uint32_u *)v10;
        v12 = *(v256_u *)(((char *)(v10)) + 16);
        v13 = *(v256_u *)(((char *)(v10)) + 48);
        v14 = *(v256_u *)(((char *)(v10)) + 96);
        *(v256_u *)(((char *)(v11)) + 80) = *(v256_u *)(((char *)(v10)) + 80);
        *(v256_u *)(((char *)(v11)) + 16) = v12;
        *(v256_u *)(((char *)(v11)) + 48) = v13;
        *(v256_u *)(((char *)(v11)) + 96) = v14;
        v9 = v9 + 128;
    } while ((uint64_t)v10 + 128 != v3 + (uint64_t)v8);
    return;
}
