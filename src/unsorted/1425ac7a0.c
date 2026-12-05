#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ac7a0.h"
#include "unsorted/140536fd0.h"
#include "unsorted/140d8c280.h"
#include "unsorted/1425a2010.h"
#include "unsorted/144e327b0.h"

int32_t sub_1425ac7a0(struct s_1425a2160_1 *a1, struct s_144e32cc0_2 *a2)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_1425a2260(local_60);
    sub_1425a2160(local_60, a1);
    v1 = sub_144e32cc0(*(uint32_u *)&local_60[4], *(uint64_u *)&local_60[8], a2);
    sub_1405370c0(local_60);
    return v1;
}
