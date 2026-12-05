#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c6c80.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003f420.h"
#include "unsorted/1405489f0.h"
#include "unsorted/1406040e0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1400042c0.h"

void sub_1421c6c80(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1421c6c80_32 *v3;

    ((uint128_t (*)(FD_ANYARGS))sub_1405489f0)(  &v1);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v2 = 0;
            v3 = ((struct s_1421c6c80_32 *)(*(ptr_u *)&g_1499aad40));
            v3->f0x6f9_8 = v2;
            ((struct class_1461867f0 *)(v3))->sub_1406040e0(); return;
        }
    }
    v2 = 1;
    v3 = ((struct s_1421c6c80_32 *)(*(ptr_u *)&g_1499aad40));
    v3->f0x6f9_8 = v2;
    ((struct class_1461867f0 *)(v3))->sub_1406040e0(); return;
}
