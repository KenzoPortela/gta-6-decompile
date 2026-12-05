#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7d780.h"
#include "unsorted/140006c10.h"
#include "unsorted/144ed0b20.h"

int8_t sub_143c7d780(struct s_143c7d780_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144ed0b20(a1->f0xc_32);
        if (v1 != 0) {
            return (*(int8_t *)(v1 + 532) < 0) & (*(uint8_t *)(v1 + 516) == 1);
        }
    }
    return 0;
}
