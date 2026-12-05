#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142741fe0.h"
#include "unsorted/140090890.h"
#include "unsorted/1402b5780.h"
#include "unsorted/1403e1490.h"
#include "unsorted/14047bac0.h"

void sub_142741fe0(void)
{
    *(uint8_t *)(*(uint64_u *)&g_149f13f20 + 1441) = 1;
    sub_14047bac0();
    ((struct class_1462e3f50 *)(*(uint64_u *)&g_149f13f20))->sub_142742010(); return;
}

void class_1462e3f50::sub_142742010()
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_149f13f20 + 4384;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    this->f0x1126_8 = 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x1118_32, 0); return;
}
