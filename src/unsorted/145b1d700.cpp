#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1d700.h"
#include "unsorted/140001000.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141aaef80.h"
#include "unsorted/141d54b90.h"

int32_t sub_145b1d700(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_145b1d700_32 *v1;
    uint32_t v2;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = (struct s_145b1d700_32 *)sub_1415a98f0(a2);
    if (v1 != NULL) {
        local_6c = a1;
        if ((uint8_t)VCALL(v1, 14)(v1, local_68)   != 0) {
            ((struct class_146309b20 *)((struct class_146309b20 *)local_58))->ctor(&local_6c, v1, a3);
            v2 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_58);
            sub_141aaef80(((struct class_146309b20 *)(local_58)));
            return v2;
        }
    }
    return 0;
}
