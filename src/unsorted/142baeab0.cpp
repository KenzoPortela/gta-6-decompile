#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baeab0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140692440.h"
#include "unsorted/140b58c40.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141dc3700.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

void sub_142baeab0(void)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v11;
    uint32_t v2, v10;
    uint64_t v4, v6, v12;

    v1 = *(ptr_u *)&g_149251230;
    v2 = *(uint32_u *)&g_149251228;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 24;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 32;
                    v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
                    do {
                        sub_144fefc30(v11);
                        v11 = ((char *)(v11)) + 40;
                        v12 = v12 - 40;
                    } while (v12 != 0);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b11:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 400;
        } while ((uint64_t)v3 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = *(ptr_u *)&g_149251230;
    }
    *(uint32_u *)&g_14925122c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149251228 = 0;
    *(uint64_u *)&g_149251230 = 0;
    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_149251178))->ctor_4();
    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1492510c8))->ctor_16(); return;
}

void class_14658fe50::ctor_16()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14633cf00));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_14658fe50 *sub_142baec20(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_4();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void sub_142baec50(uint64_t a1, uint64_t a2, struct s_142baec50_2 *a3)
{
    struct s_142baec50_32 *v1;
    struct class_1465c3410 *v2;
    uint8_t local_38[24];

    v1 = (struct s_142baec50_32 *)a3->f0x0_64;
    v2 = (struct class_1465c3410 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a3->f0x10_64, a3->f0x8_32);
    ((struct class_1465c3410 *)(v2))->ctor(local_38);
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_38[16]);
    return;
}

struct class_14658fe50 *sub_142baecb0(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_16();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
