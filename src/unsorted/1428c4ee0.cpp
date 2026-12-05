#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c4ee0.h"
#include "unsorted/144d9a260.h"

void sub_1428c4ee0(void)
{
    struct class_1462fe700 *v1;

    v1 = (struct class_1462fe700 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fe700_vtbl *)((void *)&g_1462fe700));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_1428c4f10(uint64_t a1, struct class_1462fe700 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fe700_vtbl *)((void *)&g_1462fe700));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1462fe700 *class_1462fe700::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_1462fe700_vtbl *)((void *)&g_1462fe700));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
