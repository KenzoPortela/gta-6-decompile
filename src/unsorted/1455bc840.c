#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bc840.h"
#include "unsorted/1400317f0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1425d7e50.h"

int8_t sub_1455bc840(struct s_1455bc840_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = (int64_t)(int32_t)a1->f0x184_32 << 4;
        if (*(uint32_u *)(g_148563b8c + v1) == 0) {
            return *(uint32_u *)(g_148563f0c + v1) != 0;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
