#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e9f70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a60380.h"
#include "unsorted/14106ab00.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141667c00.h"
#include "unsorted/141d18710.h"

void sub_1456e9f70(struct class_1463c04f0 *a1)
{
    uint32_t v1, v3;
    struct s_1456e9f70_32 *v2;
    struct class_1463c9130 *v4;
    struct s_1456e9f70_33 *v5;
    uint64_t v6;
    uint32_t local_2c;

    if (a1->f0x2a8_64 == 0) {
        a1->f0x2d2_8 = a1->f0x2d2_8 & 0xfb;
    } else {
        v1 = a1->f0x2a0_32;
        v2 = (struct s_1456e9f70_32 *)a1->f0x270_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v3 = v1 | ((v2->f0x3b_8 & 1) == 0);
        }
        v4 = (struct class_1463c9130 *)sub_14130ca10();
        if (v4 != NULL) {
            local_2c = a1->f0x29c_32;
            v5 = (struct s_1456e9f70_33 *)a1->f0x2a8_64;
            v6 = VCALL(v5, 1)(v5);
            ((struct class_1463c9130 *)(v4))->ctor(((struct s_1400016d0_33 *)(a1->f0x2a8_64)), ((void *)(v6)), &local_2c, v3);
        }
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v4)), 0);
        a1->f0x2d2_8 = a1->f0x2d2_8 | 4;
        sub_14106b6a0(((char *)((void *)a1)) + 680, 0);
        a1->f0x29c_64 = 0;
    }
    return;
}
