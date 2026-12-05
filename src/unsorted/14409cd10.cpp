#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409cd10.h"
#include "unsorted/140013640.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14053b8e0.h"

void sub_14409cd10(struct s_14409cd10_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    v2 = a1->f0x20_64;
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v1 = sub_140013640(*(uint32_u *)((v2 != 1 ? v2 + (uint64_t)a1 + 32 : 0) + v4), (uint32_t)v1);
            v4 = v4 + 4;
        } while (v3 << 2 != v4);
    }
    return;
}
