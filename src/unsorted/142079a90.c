#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142079a90.h"
#include "unsorted/14040ca90.h"
#include "unsorted/140c3c430.h"
#include "unsorted/1450c0880.h"

void sub_142079a90(struct s_142079a90_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10c_32;
    if ((uint8_t)sub_1450c0880(v1) != 0) {
        sub_140c3c590(v1);
        a1->f0x10c_32 = 0x1ffff;
    }
    return;
}
