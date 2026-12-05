#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145416470.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1454164a0.h"

uint64_t sub_145416470(struct s_145416470_0 *a1, struct s_145416470_1 *a2)
{
    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        return 0;
    }
    return sub_1454164a0(a1->f0x60_32, a1->f0x68_64, a2);
}
