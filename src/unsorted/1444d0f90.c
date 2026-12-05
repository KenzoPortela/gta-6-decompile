#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d0f90.h"
#include "unsorted/140003340.h"
#include "unsorted/142318f60.h"
#include "unsorted/142318fa0.h"

int32_t sub_1444d0f90(struct s_142318f90_1 *a1)
{
    uint64_t v1;
    uint8_t local_18[24];

    sub_142318f60(local_18, a1);
    if (*(uint64_u *)&g_149e249a0 == 0) {
        v1 = 0;
    } else {
        v1 = sub_142318fa0(local_18);
    }
    return v1;
}
