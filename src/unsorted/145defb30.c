#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145defb30.h"
#include "unsorted/140073530.h"
#include "unsorted/140521ee0.h"
#include "unsorted/144da3550.h"

void sub_145defb30(uint64_t a1)
{
    uint8_t local_18[16];

    sub_140073530(local_18, a1, a1 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
        sub_140522670(local_18, 5, 1);
        sub_140522670(local_18, 37, 1);
        sub_140522670(local_18, 43, 1);
    }
    return;
}
