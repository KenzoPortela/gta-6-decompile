#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a5920.h"
#include "unsorted/140003340.h"
#include "unsorted/140e067c0.h"
#include "unsorted/1457429e0.h"
#include "unsorted/145814240.h"
#include "unsorted/1458a5980.h"

void sub_1458a5920(uint64_t a1, struct s_1458a5930_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458a5930(a2); return;
}

struct s_1458a5930_0 *sub_1458a5930(struct s_1458a5930_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x3f800000;
    sub_1457429e0((void *)a1 + 20);
    sub_145814240((void *)a1 + 32);
    sub_1458a5980((void *)a1 + 52);
    sub_140e067c0((void *)a1 + 72);
    sub_140e067c0((void *)a1 + 104);
    return a1;
}
