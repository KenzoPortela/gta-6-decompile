#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581ec70.h"

int8_t sub_14581ec70(struct s_14581ec70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x1e8_32 == 0) {
        return 0;
    }
    v1 = a1->f0x178_64;
    if (((v1 == a2) | (v1 == 0)) == 0) {
        if ((a1->f0x180_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = a1->f0x188_64;
    if (((v2 == a2) | (v2 == 0)) == 0) {
        if ((a1->f0x190_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
