#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415dd3a0.h"
#include "unsorted/140229980.h"
#include "unsorted/140961290.h"
#include "unsorted/14146c320.h"
#include "unsorted/145c41940.h"
#include "unsorted/145d9b5d0.h"

void sub_1415dd3a0(uint32_t a1)
{
    uint8_t v1;

    if (a1 == 8) {
        (void)(atomic_xchg32((uint64_t)&g_149f361f4, 0));
    } else if (a1 == 2) {
        sub_145d9b5d0(*(uint32_u *)&g_146be9700);
        sub_145c41940();
        v1 = *(uint8_t *)&g_14763b880;
        *(uint32_u *)&g_149fd62c8 = 0x3f733333;
        *(uint64_u *)&g_149f361e0 = 0x100000002;
        *(uint8_t *)&g_149fd62ef = v1;
    }
    *(uint64_u *)&g_149fd6294 = 0;
    return;
}
