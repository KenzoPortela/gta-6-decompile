#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0c010.h"
#include "unsorted/143b0bf90.h"
#include "unsorted/143b0bfd0.h"

int8_t sub_143b0c010(struct s_143b0c010_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x38_32 <= 4) {
        v1 = sub_143b0bfd0(a1->f0x8_64);
        if ((uint8_t)v1 == 0) {
            a1->f0x38_32 = 0;
            return 1;
        }
    }
    return 0;
}
