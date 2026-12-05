#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14312c260.h"
#include "unsorted/141c930f0.h"
#include "unsorted/143135b00.h"
#include "unsorted/144d9a260.h"

void sub_14312c260(void)
{
    uint64_t v1;

    sub_143135b00();
    v1 = *(uint64_u *)&g_149fd64d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fd64d8 = 0;
    return;
}
