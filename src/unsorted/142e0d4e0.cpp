#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0d4e0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140d572f0.h"
#include "unsorted/144d9a260.h"

void class_146385e50::vf10(uint32_t a2)
{
    ((struct class_146384d90 *)((struct class_146384d90 *)this))->vf10(a2); return;
}

uint64_t sub_142e0d4f0(struct s_142e0d4f0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_142e0d4f0_32 *v8, *v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x10_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v7 = v5 << 3;
        v8 = ((struct s_142e0d4f0_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_142e0d4f0_32 *)v8->f0x70_64;
            sub_144d9c130(((uint64_t)(v8)));
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v4)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x10_32 = 0;
    return (uint64_t)v4;
}

void class_146384d90::vf10(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142e0d570_32 *v3, *v4;

    v1 = this->f0x70_32;
    if (v1 == 0) {
        sub_140d5a1a0(((struct s_1404d49a0_0 *)(this))); return;
    }
    v2 = (void *)(this->f0x68_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_142e0d570_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        sub_140d5a1a0(((struct s_1404d49a0_0 *)(this))); return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_142e0d570_32 *)v3->f0x70_64;
            if (v4 == NULL) {
                sub_140d5a1a0(((struct s_1404d49a0_0 *)(this))); return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 112;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x70_64;
    sub_144d9c130(((uint64_t)(v3)));
    this->f0x78_32 = this->f0x78_32 - 1;
    sub_140d5a1a0(((struct s_1404d49a0_0 *)(this))); return;
}
