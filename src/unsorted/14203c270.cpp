#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203c270.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140828960.h"
#include "unsorted/140bdc940.h"
#include "unsorted/1411519c0.h"
#include "unsorted/141ab00e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void class_14647d990::vf4()
{
    void *v1;

    sub_140bdc940(this);
    v1 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v1)) + 17) == 0 && *(uint8_t *)(((char *)(v1)) + 16) != 1) {
        return;
    }
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_148efb5e8); return;
}

void class_14647d990::vf6()
{
    struct s_14203c2d0_33 *v1;
    uint8_t v2, v5;
    uint32_t v3;
    struct s_14203c2d0_35 *v4;

    v1 = (struct s_14203c2d0_33 *)this->f0x10_64;
    v2 = *(uint8_t *)(this->f0x8_64 + 20);
    v3 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v4 = (struct s_14203c2d0_35 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v5 = (v4->f0x176_8 & 0x20) == 0 ? (uint32_t)v2 : 1;
    }
    if (v5 != 0) {
        return;
    }
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(v1->f0x10_64 + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148efb5e8); return;
}

void class_14647d990::vf7()
{
    struct s_14203c350_33 *v1;
    uint8_t v2, v5;
    uint32_t v3;
    struct s_14203c350_35 *v4;
    struct s_14203c350_36 *v6;

    v1 = (struct s_14203c350_33 *)this->f0x10_64;
    v2 = *(uint8_t *)(this->f0x8_64 + 20);
    v3 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v4 = (struct s_14203c350_35 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v5 = (v4->f0x176_8 & 0x20) == 0 ? (uint32_t)v2 : 1;
    }
    if (v1 != NULL) {
        v6 = (struct s_14203c350_36 *)v1->f0x10_64;
        if (v6 != NULL && v5 == 0) {
            sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), v6->f0x9c_32, ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148efb5e8); return;
        }
    }
    return;
}
