#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333c900.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144eda820.h"

int8_t sub_14333c900(uint64_t a1, uint64_t a2, struct s_14333c900_2 *a3)
{
    struct s_14333c900_32 *v1;
    uint8_t v2;

    v1 = (struct s_14333c900_32 *)sub_144eda820(a3->f0x9c_32);
    if (v1 == NULL || (v1->f0x12_8 & 2) == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
