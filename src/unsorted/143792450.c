#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143792450.h"
#include "unsorted/1406d3150.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140c29e20.h"
#include "unsorted/1419d4c90.h"
#include "unsorted/144de7c70.h"

uint64_t sub_143792450(struct s_143792450_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144de7c70(a1->f0x6e0_32);
    if (v1 == 0) {
        return sub_1419d4c90(a1);
    }
    sub_1406d3730((void *)a1 + 2052, &local_14, v1, a1->f0x890_64);
    return sub_140c29e20(local_14);
}
