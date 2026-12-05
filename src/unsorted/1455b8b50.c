#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b8b50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140609a20.h"

int32_t sub_1455b8b50(struct s_1455b8b50_0 *a1, struct s_1455b8b50_1 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->f0x2c_32 - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        if ((uint32_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, (uint64_t)((uint32_t)v1 & 0x7fffffff) * 12 + a1->f0x30_64)   != 0) {
            v1 = v1 - 1;
        } else {
            break;
        }
    }
    return (uint32_t)v1 >> 31;
}
