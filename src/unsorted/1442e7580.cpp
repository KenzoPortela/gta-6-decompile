#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e7580.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140db7a60.h"
#include "unsorted/141787aa0.h"

int8_t class_1465cbd20::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1442e7580_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1442e7580_32 *)sub_140db7a60(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x34_32;
        v2 = v3 == this->f0x10_32;
    }
    return v2;
}
