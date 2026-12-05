#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b2870.h"
#include "unsorted/1404e3040.h"

int32_t sub_1455b2870(struct s_1455b2870_0 *a1)
{
    int32_t v1;

    v1 = ~a1->f0x18_32 + a1->f0x1c_32;
    return (a1->f0x28_8 & 4) == 0 ? ~(v1 >> 31) & v1 : 2147483647;
}
