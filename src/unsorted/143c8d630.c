#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d630.h"
#include "unsorted/140001000.h"
#include "unsorted/140435640.h"
#include "unsorted/140733450.h"

void sub_143c8d630(struct s_143c8d630_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0xb04_32 <= a2) {
        return;
    }
    v1 = a1->f0xb08_64 + (uint64_t)a2 * 36 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    sub_140733e00((void *)a1 + 1192, 54, a2, *(uint32_u *)&g_14abbef40); return;
}
