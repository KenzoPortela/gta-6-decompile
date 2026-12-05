#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b63860.h"
#include "unsorted/140001000.h"
#include "unsorted/140c684f0.h"
#include "unsorted/144d9a260.h"

void sub_143b63860(uint64_t a1, struct s_143b63860_1 *a2)
{
    uint64_t v1;

    sub_140c68af0((void *)a2 + 8);
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_64 = 0;
    return;
}
