#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc2380.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400febc0.h"
#include "unsorted/140114490.h"
#include "unsorted/1401cb250.h"
#include "unsorted/142cc2320.h"
#include "unsorted/144da10f0.h"

void class_146367510::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc2380_32 *v2;
    void *v5;
    struct s_142cc2380_33 *v6;
    struct s_142cc2380_34 *v7;
    uint64_t v8, v9;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142cc2380_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142cc2380_34 *)sub_1400febc0(((void *)(v6->f0x650_64)), ((void *)(v6->f0x660_64)), 366, 1);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x2f0_64;
    if (this->f0x8_8 != 1) {
        if (!((v8 >> 27) & 1)) {
            return;
        }
        v9 = v8 & 0xfffffffff7ffffff;
    } else {
        if ((v8 >> 27) & 1) {
            return;
        }
        v9 = v8 | 0x8000000;
    }
    v7->f0x2f0_64 = v9;
    return;
}
