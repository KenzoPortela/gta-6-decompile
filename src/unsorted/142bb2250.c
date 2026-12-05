#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb2250.h"
#include "unsorted/140003fc0.h"
#include "unsorted/142b96be0.h"
#include "unsorted/142baba60.h"
#include "unsorted/144d9a260.h"

void sub_142bb2250(uint64_t a1, struct s_142bb2250_1 *a2)
{
    uint64_t v1;

    sub_142baba60(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}
