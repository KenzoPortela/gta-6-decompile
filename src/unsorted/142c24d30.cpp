#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c24d30.h"
#include "unsorted/140057650.h"
#include "unsorted/141fd03d0.h"
#include "unsorted/144d9a260.h"

struct class_14634cd60 *class_14634cd60::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_14634cd60_vtbl *)((void *)&g_14634cd60));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(ptr_u *)(((char *)(v4)) + 8) = (void *)&g_14634cd50;
            if (*(uint16_u *)(((char *)(v4)) + 34) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 40;
        } while ((uint64_t)((uint32_t)v1 << 3) * 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14634cd50 *class_14634cd50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14634cd50_vtbl *)((void *)&g_14634cd50));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14634cd50__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469dcb40));
}

void sub_142c24e20(void)
{
    struct class_14634cd50 *v1;

    v1 = (struct class_14634cd50 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14634cd50_vtbl *)((void *)&g_14634cd50));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_142c24e60(uint64_t a1, struct class_14634cd50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14634cd50_vtbl *)((void *)&g_14634cd50));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
