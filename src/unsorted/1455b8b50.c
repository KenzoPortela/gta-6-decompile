#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b8b50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140609a20.h"

int32_t sub_1455b8b50(struct s_1455b8b50_0 *a1, struct s_1455b8b50_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v2 = (uint64_t)a1->f0x2c_32 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) break;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v1, (uint64_t)((uint32_t)v2 & 0x7fffffff) * 12 + a1->f0x30_64)   != 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return (uint32_t)v2 >> 31;
}
