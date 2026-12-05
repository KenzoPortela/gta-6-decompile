#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583eca0.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14204e670.h"

struct s_14583eca0_0 *sub_14583eca0(struct s_14583eca0_0 *a1, uint64_t a2)
{
    if (a1->f0x8_8 == 5) {
        sub_1400f2130(a1, a2);
    } else {
        a1->f0x8_8 = 5;
        sub_14583ecd0(a1, a2);
    }
    return a1;
}

void *sub_14583ecd0(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = a2;
    return a1;
}
