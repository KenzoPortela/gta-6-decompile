#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143684f00.h"
#include "unsorted/140003910.h"
#include "unsorted/14056e490.h"

int8_t sub_143684f00(struct s_143684f00_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_14056e490(a1);
    v2 = (uint8_t)v1 | (a1->f0x4_32 == 0);
    v3 = sub_14056e490((void *)a1 + 40);
    return ((uint8_t)v3 | (a1->f0x2c_32 == 0)) & v2;
}
