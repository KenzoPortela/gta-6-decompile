#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444b9370.h"
#include "unsorted/144d9a260.h"

void sub_1444b9370(void)
{
    struct class_146623798 *v1;

    v1 = (struct class_146623798 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146623798_vtbl *)((void *)&g_146623798));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_1444b93a0(uint64_t a1, struct class_146623798 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146623798_vtbl *)((void *)&g_146623798));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_146623798 *class_146623798::vf0(uint32_t a2)
{
    void *v1, *v3, *v5, *v8, *v10;
    uint32_t v2;
    uint64_t v4, v6, v9;
    uint16_t v7;
    uint32_t local_4c;
    uint64_t local_48;

    this->vt = ((struct class_146623798_vtbl *)((void *)&g_146623798));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        local_4c = a2;
        local_48 = (uint64_t)this;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b9;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 24;
                v7 = *(uint16_u *)(v6 + 18);
                if (v7 == 0) goto continue_b9;
                v8 = *(ptr_u *)(v6 + 8);
                v9 = 0;
                do {
                    v10 = ((char *)(v8)) + v9;
                    VCALL(v10, 0)(v10, 0);
                    v9 = v9 + 64;
                } while ((uint32_t)v7 << 6 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
            continue_b9:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 400;
        } while ((uint64_t)v3 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
