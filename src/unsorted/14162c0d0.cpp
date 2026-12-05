#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14162c0d0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14010ae60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14121a990.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145310cd0.h"

void class_146528580::vf8()
{
    uint64_t v1;
    struct s_14162c150_0 *v2;
    void *v3;
    uint8_t v4;
    struct s_140c608b0_0 *v5;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf8();
    v1 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_14162c150_0 *)sub_144fbbe70(*(uint32_u *)v1);
    if (v2 != NULL) {
        sub_14162c150(v2);
    }
    v3 = (void *)this->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    if (sub_144eaa5a0(*(uint32_u *)v1) != 0) {
        v4 = *(uint8_t *)(((char *)(v3)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v4 != 30) {
            v5 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 160)));
            if (v5 != NULL) {
                sub_140c608b0(v5); return;
            }
        }
    }
    return;
}

void sub_14162c150(struct s_14162c150_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144fbe030(a1->f0x7e_8);
    v2 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    VCALL(v1, 32)(v1, v2, a1);
    if ((*(uint8_t *)(a1->f0x40_64 + 36) & 0x10) != 0) {
        sub_14121a990(a1); return;
    }
    return;
}
