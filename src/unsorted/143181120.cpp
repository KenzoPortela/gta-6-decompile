#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143181120.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14019a000.h"

void sub_143181120(struct class_14668c330 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct class_14668c330 *)local_8;
        }
    }
    ((struct class_14668c330 *)((struct class_14668c330 *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8)))->dtor();
    return;
}
