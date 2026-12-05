#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0d50.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402b5680.h"
#include "unsorted/1417a7e10.h"
#include "unsorted/1418f94e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void class_1465cd550::vf4(struct s_1400704c0_1 *a2, void *a3)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;
    struct class_146600350 *v6;

    v1 = ((char *)(a3)) + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    v2 = *(uint32_u *)&g_149aa40b4;
    if (v2 == 0) {
        sub_1402b5680(((struct s_1401a3360_32 *)(v1)), this->f0x8_32); return;
    }
    v3 = *(ptr_u *)&g_149aa40b8;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v5)) + 32)));
        if (v6 != NULL) {
            if ((uint8_t)sub_14519fae0(v6, a2) == 0) goto continue_b4;
        }
        sub_1402b5680(((struct s_1401a3360_32 *)(v1)), *(uint32_u *)(((char *)(v5)) + 8));
    continue_b4:
        v4 = v4 + 40;
    } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v4);
    sub_1402b5680(((struct s_1401a3360_32 *)(v1)), this->f0x8_32); return;
}
