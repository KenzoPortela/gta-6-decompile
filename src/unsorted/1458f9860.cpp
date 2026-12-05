#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f9860.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140af8330.h"
#include "unsorted/140e75ae0.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1430527d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/1454dce70.h"
#include "unsorted/1458f9940.h"
#include "unsorted/145a0d430.h"

void sub_1458f9860(struct class_1463bf710 *a1)
{
    struct s_1458f9860_32 *v1;
    struct s_1458f9860_33 *v2;
    uint32_t v3, v4, v6;
    struct s_1458f9860_34 *v5;

    sub_145a0d6b0(a1);
    v1 = (struct s_1458f9860_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        sub_1458f9940(v1->f0x9c_32, ((char *)((void *)a1)) + 256);
    }
    sub_1454dce70(((char *)((void *)a1)) + 1104, 0);
    v2 = (struct s_1458f9860_33 *)a1->f0x8a8_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    sub_140e75ae0(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 1264)));
    v5 = (struct s_1458f9860_34 *)a1->f0x450_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_32;
        v5->f0x30_32 = v6 - 1;
        if (v6 == 1) {
            sub_144e3f350(v5);
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    a1->f0x1f0_64 = (uint64_t)&g_1463792f0;
    a1->f0x220_64 = 3;
    a1->f0x1b0_64 = 3;
    a1->f0x168_64 = 16;
    a1->f0x154_64 = 3;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
