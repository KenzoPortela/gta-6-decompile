#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409c830.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/142b98300.h"

void sub_14409c830(struct s_14409c830_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    v2 = a1->f0x20_64;
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v1 = sub_142ba1010(((void *)(*(uint64_u *)((v2 != 1 ? v2 + (uint64_t)a1 + 32 : 0) + v4))), (uint32_t)v1);
            v4 = v4 + 8;
        } while (v3 << 3 != v4);
    }
    return;
}
