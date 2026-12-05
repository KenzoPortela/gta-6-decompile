#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451bb00.h"
#include "unsorted/14002cc50.h"
#include "unsorted/1409e4c30.h"

void sub_14451bb00(uint32_t a1)
{
    struct s_14451bb00_32 *v1;

    v1 = (struct s_14451bb00_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v1->f0x8c_8 = v1->f0x8c_8 & 0xf7;
    }
    return;
}
