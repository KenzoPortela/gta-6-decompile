#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4d790.h"
#include "unsorted/140007210.h"
#include "unsorted/142789f80.h"
#include "unsorted/143e45d70.h"
#include "unsorted/1453cdaa0.h"

void sub_143e4d790(struct s_143e45d70_0 *a1, void *a2)
{
    struct s_143e4d790_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e4d790_32 *)sub_1453cdaa0(sub_143e45d70(a1, 0x46e1a048));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}
