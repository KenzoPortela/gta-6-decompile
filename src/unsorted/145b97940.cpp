#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b97940.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1402af090.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1417fca80.h"
#include "unsorted/14197c3e0.h"
#include "unsorted/1429e8d70.h"

uint64_t sub_145b97940(uint64_t a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v6, v7, v8;
    void *v5, *v9;
    uint8_t local_38[56];

    v1 = *(uint32_u *)&g_14ab42f20;
    v2 = a1 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % v1) << 2));
    if (v3 == -1) {
        return v2;
    }
    v2 = *(uint64_u *)&g_14ab42f08;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + ((uint64_t)v4 << 4));
        if (*(uint64_u *)v5 == a1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 == -1) {
        v2 = v7;
    } else {
        v8 = v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            v2 = v8;
        } else {
            ((struct class_146309860 *)((struct class_146309860 *)local_38))->ctor(((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8);
            v2 = ((uint64_t)(sub_140a54d90()));
            if (v2 != 0) {
                v9 = (void *)sub_140a54d90();
                v2 = VCALL(v9, 19)(v9, local_38, 0);
            }
        }
    }
    return v2;
}

struct class_146309860 *class_146309860::ctor(uint32_t a2)
{
    ((struct class_1463094e0 *)((struct class_1463094e0 *)this))->ctor(6, ((struct s_1401a3360_32 *)(&g_14ab42e88)), a2);
    this->vt = ((struct class_146309860_vtbl *)((void *)&g_146309860));
    return this;
}
