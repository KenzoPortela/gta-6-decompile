#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7fb90.h"
#include "unsorted/140129c60.h"
#include "unsorted/140765e40.h"
#include "unsorted/1412bbaa0.h"
#include "unsorted/1413db550.h"
#include "unsorted/14157bba0.h"
#include "unsorted/1416a9a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_146559500::vf3()
{
    struct class_146559500 *v1;
    void *v2, *v8, *v9;
    struct class_146694670 *v3;
    uint16_t v4;
    uint64_t v5, v6, v7, v10;

    v1 = (struct class_146559500 *)sub_144f97130(352);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_146559500_vtbl *)((void *)&g_146559500));
    v1->f0x8_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        v1->f0x10_64 = 0;
    } else {
        v3 = (struct class_146694670 *)sub_144f97130(48);
        if (v3 == NULL) {
            v1->f0x10_64 = 0;
            v3 = NULL;
        } else {
            ((struct class_146694670 *)(v3))->ctor();
            v1->f0x10_64 = (uint64_t)v3;
        }
        sub_14157bba0(v2, v3);
    }
    memcpy(((char *)((void *)v1)) + 24, ((char *)((void *)this)) + 24, 169);
    v1->f0xc8_64 = 0;
    v1->f0xd0_32 = 0;
    v4 = this->f0xd0_16;
    if (v4 == 0) {
        memcpy(((char *)((void *)v1)) + 216, ((char *)((void *)this)) + 216, 132);
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v1->f0xd0_16 = v4;
    v1->f0xd2_16 = v4;
    v6 = sub_144d9c140(4, v5);
    v7 = 0;
    do {
        v8 = (void *)(v6 + v7);
        if (v8 != NULL) {
            *(uint64_u *)v8 = 0;
        }
        v7 = v7 + 8;
    } while (v5 != v7);
    v1->f0xc8_64 = v6;
    v9 = (void *)this->f0xc8_64;
    v10 = 0;
    do {
        *(uint64_u *)(v6 + v10) = *(uint64_u *)(((char *)(v9)) + v10);
        v10 = v10 + 8;
    } while ((uint32_t)v4 << 3 != v10);
    memcpy(((char *)((void *)v1)) + 216, ((char *)((void *)this)) + 216, 132);
    return;
}
