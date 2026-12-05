#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e1b90.h"
#include "unsorted/1400f1680.h"
#include "unsorted/14042cc40.h"
#include "unsorted/14097c000.h"
#include "unsorted/1422d6620.h"

void class_14619ce68::sub_1456e1b90()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    this->f0xf82_8 = 1;
    sub_1456e1bf0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 320)));
    v1 = this->f0x120_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x118_64;
        v3 = 0;
        for (;;) {
            this->sub_14097cc80(((struct s_1401afbd0_36 *)(*(uint64_u *)(((char *)(v2)) + v3))));
            v3 = v3 + 8;
            if ((uint32_t)v1 << 3 == v3) break;
        }
    }
    return;
}

int8_t sub_1456e1bf0(struct s_1456e1bf0_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_1456e1bf0_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = ((struct s_1456e1bf0_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_1456e1bf0_32 *)v9->f0xa0_64;
                sub_1422d71d0(((struct s_1422d71d0_0 *)(v9)));
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}
