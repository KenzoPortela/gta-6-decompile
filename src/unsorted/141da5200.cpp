#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da5200.h"
#include "unsorted/140008ce0.h"
#include "unsorted/1401da390.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/141d14170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_141da5200(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    struct class_146187fe0 *v2;

    if ((uint8_t)sub_1409d3e70(0x585bf7b7, (a2 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    if (*(uint64_u *)&g_14712b5f8 == 0) {
        v1 = sub_144f97130(0x100000);
        v2 = (struct class_146187fe0 *)sub_144d9c160(4736, 8);
        if (v2 != NULL) {
            ((struct class_146187fe0 *)(v2))->ctor(v1, 0x100000);
        }
        *(ptr_u *)&g_14712b5f8 = v2;
    }
    return;
}
