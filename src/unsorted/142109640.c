#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142109640.h"
#include "unsorted/140c3b8f0.h"

void sub_142109640(void *a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)a1;
    if (v1 <= 2047) {
        sub_140c3b8f0(v1);
        *(uint16_u *)a1 = 0xffff;
    }
    return;
}
