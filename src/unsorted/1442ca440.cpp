#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ca440.h"
#include "unsorted/14121e480.h"
#include "unsorted/144d9a260.h"

void sub_1442ca440(void)
{
    struct class_1465d76b0 *v1;

    v1 = (struct class_1465d76b0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d76b0_vtbl *)((void *)&g_1465d76b0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)v1)) + 24)));
    }
    return;
}

void sub_1442ca490(uint64_t a1, struct class_1465d76b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465d76b0_vtbl *)((void *)&g_1465d76b0));
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)a2)) + 24))); return;
}

struct s_1442ca4c0_0 *sub_1442ca4c0(struct s_1442ca4c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0x6ca3c522;
    return a1;
}

struct class_1465d76b0 *class_1465d76b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6, v7;
    uint16_t v2;
    void *v3, *v5;

    this->vt = ((struct class_1465d76b0_vtbl *)((void *)&g_1465d76b0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 34) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 24);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b11;
            v7 = *(uint64_u *)v5;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b11:
            v4 = v4 + 40;
        } while ((uint64_t)((uint32_t)v2 << 3) * 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
