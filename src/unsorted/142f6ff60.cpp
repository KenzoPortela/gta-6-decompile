#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f6ff60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

void sub_142f6ff60(struct s_142f6ff60_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    int32_t v4, v6;
    uint32_t v5;
    struct class_1462b03e0 *v7;
    uint8_t local_d8[172];

    if (a1->f0x0_8 != 1) {
        return;
    }
    if ((int32_t)a1->f0xa8_32 > 7) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 176;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        v2 = (uint64_t)local_d8;
        a2 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(a2);
        v2 = (uint64_t)local_d8;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), a2, v3);
    v4 = a1->f0xa8_32;
    if (v4 <= 7) {
        v5 = a1->f0xa0_32;
        v6 = v5 != 7 ? v5 + 1 : 0;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32 + ((int64_t)v6 << 4))), ((struct s_140008d40_0 *)(local_d8)));
        a1->f0xa0_32 = v6;
        a1->f0xa8_32 = v4 + 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
    *(uint64_u *)&local_d8[160] = 0;
    *(uint32_u *)&local_d8[16] = 620;
    *(ptr_u *)local_d8 = (void *)&g_1463a8a50;
    *(uint32_u *)&local_d8[168] = a3;
    v7->vt->vf1(v7, local_d8, 0);
    class_146209880__dtor((struct class_146209880 *)local_d8);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

struct class_1463a8a50 *class_1463a8a50::vf1()
{
    struct class_1463a8a50 *v1;

    v1 = (struct class_1463a8a50 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
        v1->f0x10_32 = 620;
        v1->vt = ((struct class_1463a8a50_vtbl *)((void *)&g_1463a8a50));
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}
