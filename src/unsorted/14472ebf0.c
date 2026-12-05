#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14472ebf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140ef48d0.h"
#include "unsorted/141460120.h"
#include "unsorted/1414abae0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/145855d10.h"

int32_t sub_14472ebf0(struct class_146670a50 *a1)
{
    struct s_14472ebf0_32 *v1;
    struct s_14472ebf0_33 *v2;
    struct s_14472ebf0_34 *v3;

    v1 = (struct s_14472ebf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14472ebf0_33 *)sub_145855e70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14472ebf0_34 *)sub_144f68b80(v2->f0x9c_32);
        if (v3 != NULL && v3->f0x5ddc_8 != 0) {
            return 0;
        }
    }
    if (sub_140ef4af0(v1, 10.0f, 0) == 0) {
        return 0;
    }
    return (uint32_t)((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 7) < 3);
}
