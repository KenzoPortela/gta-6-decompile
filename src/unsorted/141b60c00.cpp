#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b60c00.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140794050.h"
#include "unsorted/1407f5140.h"
#include "unsorted/1410c6360.h"
#include "unsorted/14165e610.h"
#include "unsorted/1418b7760.h"
#include "unsorted/141ae3910.h"
#include "unsorted/142f23ca0.h"

void class_1463985b0::vf16(struct s_141b60c00_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_141b60c00_32 *v2;

    sub_141b60c80(a2, this->f0x8_32, a2->f0x2910_32, a2->f0x253c_32);
    sub_141b60cb0(((void *)(a2->f0x2ab8_64)), this->f0x8_32, a2->f0x2910_32, a3);
    v1 = a2->f0x2914_32;
    if (v1 != -1) {
        v2 = (struct s_141b60c00_32 *)sub_140794050(v1);
        if (v2 != NULL) {
            v2->f0x102c_32 = v2->f0x102c_32 - 1;
        }
    }
    sub_141ae3910(((struct s_141ae3910_0 *)(((char *)((void *)a2)) + 9136))); return;
}

uint64_t sub_141b60c80(struct s_141b60c80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x2ab8_64;
    if (v1 == NULL) {
        v2 = a3;
    } else {
        v2 = sub_142f24730(v1, a1, a2, a3, a4);
    }
    return v2;
}

void sub_141b60cb0(void *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1410c6360_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1410c6360_0 *)sub_14165e650(a1, (uint32_t)a2, a3);
        if (v1 != NULL) {
            sub_1410c6360(v1, a4); return;
        }
    }
    return;
}
