#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4cf00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140229980.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140609df0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456f74d0.h"

void class_14631a0a0::vf8(struct s_140231120_60 *a2)
{
    uint32_t v1, v2;
    struct s_141a4d0e0_0 *v3;
    struct class_146316510 *v4;
    struct s_141a4d070_0 *v5;
    struct class_146316510 *v6;
    struct s_141a4d070_0 *v7;
    struct class_146316510 *v8;
    struct s_141a4d160_0 *v9;
    struct class_146316510 *v10;
    uint32_t local_24;

    v1 = a2->f0x140_32;
    sub_141a4d060(&local_24);
    v2 = this->f0x8_32 + local_24;
    v3 = ((struct s_141a4d0e0_0 *)(*(ptr_u *)&g_147bc7e60));
    v4 = (struct class_146316510 *)sub_144f97130(24);
    if (v4 != NULL) {
        v4->f0x8_32 = v1;
        v4->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v4->f0x10_32 = v2;
        v4->f0x14_16 = 10;
        v4->f0x16_8 = 1;
    }
    sub_141a4d0e0(v3, v4);
    v5 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e58));
    v6 = (struct class_146316510 *)sub_144f97130(24);
    if (v6 != NULL) {
        v6->f0x8_32 = v1;
        v6->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v6->f0x10_32 = v2;
        v6->f0x14_16 = 10;
        v6->f0x16_8 = 1;
    }
    sub_141a4d070(v5, v6);
    v7 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e68));
    v8 = (struct class_146316510 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x8_32 = v1;
        v8->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v8->f0x10_32 = v2;
        v8->f0x14_16 = 10;
        v8->f0x16_8 = 1;
    }
    sub_141a4d070(v7, v8);
    if (this->f0x11_8 != 1) {
        return;
    }
    v9 = ((struct s_141a4d160_0 *)(*(ptr_u *)&g_14999abc0));
    v10 = (struct class_146316510 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x8_32 = v1;
        v10->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v10->f0x10_32 = v2;
        v10->f0x14_16 = 10;
        v10->f0x16_8 = 1;
    }
    sub_141a4d160(v9, v10); return;
}

void sub_141a4d060(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970788;
    return;
}

void sub_141a4d070(struct s_141a4d070_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x44_32;
    if (v2 == a1->f0x40_32) {
        sub_1456f74d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x44_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_141a4d0e0(struct s_141a4d0e0_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 600;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    if (a2 != NULL) {
        v2 = a1->f0x24c_32;
        if (v2 == a1->f0x248_32) {
            sub_1456f74d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 584)), (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a1->f0x24c_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a1->f0x250_64;
        a1->f0x24c_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_141a4d160(struct s_141a4d160_0 *a1, struct class_146316510 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 != NULL) {
        v2 = a1->f0x514_32;
        if (v2 == a1->f0x510_32) {
            sub_1456f74d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1296)), (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a1->f0x514_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a1->f0x518_64;
        a1->f0x514_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
