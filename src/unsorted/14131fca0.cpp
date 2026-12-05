#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14131fca0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140300240.h"
#include "unsorted/140320100.h"
#include "unsorted/140a0f6d0.h"
#include "unsorted/140fa45a0.h"
#include "unsorted/1432ea590.h"
#include "unsorted/1432ea5c0.h"
#include "unsorted/1432ea690.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144edda00.h"
#include "unsorted/144edda80.h"

int32_t class_146514d80::vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3)
{
    struct s_14131fcf0_3 *v1;
    uint64_t v2;

    v1 = (struct s_14131fcf0_3 *)a3->f0x848_64;
    v2 = this->vt->vf43(this);
    sub_14131fcf0(this->f0x48_32, ((char *)((void *)this)) + 752, (uint8_t)v2, v1);
    return ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf1(a2, a3);
}

uint64_t sub_14131fcf0(uint32_t a1, void *a2, uint8_t a3, struct s_14131fcf0_3 *a4)
{
    uint64_t rax;
    struct s_14131fcf0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v19;
    void *v4, *v5, *v11, *v12, *v18;
    struct s_144e68240_0 *v6;
    uint64_t v7, v13, v17;
    struct s_14131fcf0_33 *v9;
    int32_t v10;
    uint8_t local_9c[4];
    uint8_t local_98[40];
    uint8_t local_60[56];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (struct s_144e68240_0 *)((uint64_t)v3 << 2);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct class_1463e2310 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if ((uint64_t)v6 == v7) {
                return (uint64_t)v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (struct s_144e68240_0 *)(uint64_t)(uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + (uint64_t)v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct class_1463e2310 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = (struct s_144e68240_0 *)(uint64_t)(v14 - 1);
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return (uint64_t)v6;
    }
    if (a3 == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_87();
        if ((uint8_t)sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_98))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_85();
            v6 = (struct s_144e68240_0 *)sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_60)));
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
            v6 = (struct s_144e68240_0 *)sub_144e68150(a4->f0x9c_32);
            if (v6 == NULL) {
                return (uint64_t)v6;
            }
            v6 = (struct s_144e68240_0 *)sub_144e68240(v6, ((struct s_144e68240_1 *)(local_98)));
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
            v17 = (uint64_t)local_9c;
            v18 = *(ptr_u *)&local_98[32];
        } else {
            v17 = (uint64_t)local_60;
            v18 = *(ptr_u *)&local_98[32];
        }
        sub_1432ea690(v18, ((void *)(v17)));
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_64();
        v6 = (struct s_144e68240_0 *)sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_98)));
        if ((uint8_t)(uint64_t)v6 == 0) {
            return (uint64_t)v6;
        }
        sub_1432ea5c0(((void *)(*(uint64_u *)&local_98[32])), ((struct class_1463e2020 *)(local_60)));
        v17 = (uint64_t)local_60;
    }
    v19 = *(uint32_u *)v17;
    *(uint32_u *)a2 = v19;
    return v19;
}
