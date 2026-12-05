#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143166a50.h"
#include "unsorted/1407e1060.h"
#include "unsorted/141db1b50.h"
#include "unsorted/14214a090.h"
#include "unsorted/143153db0.h"
#include "unsorted/14488c100.h"
#include "unsorted/144c9ed30.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_143166a50(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    sub_144fab4b0(0x100000);
    sub_144c9ed30();
    *(uint32_u *)&g_14ab44374 = 0;
    ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dc0))->sub_14214a090();
    ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dd0))->sub_14214a090();
    v1 = *(ptr_u *)&g_149f15f20;
    v2 = *(uint32_u *)&g_149f15f1c;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_14488c600(((struct class_146687600 *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    *(uint32_u *)&g_149f15f1c = 0;
    sub_144da28d0(0x100000);
    return 1;
}
