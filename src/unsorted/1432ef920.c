#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ef920.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14026ae90.h"
#include "unsorted/145220c30.h"

int8_t sub_1432ef920(struct s_145220c30_0 *a1, uint32_t a2)
{
    struct s_1432ef920_32 *v1;
    uint8_t v2;
    uint32_t local_4c;
    uint8_t local_48[28];

    *(ptr_u *)local_48 = (void *)&g_146300e48;
    *(uint64_u *)&local_48[8] = 0;
    *(uint8_t *)&local_48[16] = 25;
    *(uint64_u *)&local_48[20] = 0xffffffffffffffff;
    for (;;) {
        if ((uint8_t)sub_145220c30(a1, local_48) != 0) goto continue_1432ef967;
        *(ptr_u *)local_48 = (void *)&g_146300e48;
        *(uint64_u *)&local_48[8] = 0;
        *(uint8_t *)&local_48[16] = 19;
        *(uint64_u *)&local_48[20] = 0xffffffffffffffff;
        for (;;) {
            if ((uint8_t)sub_145220c30(a1, local_48) == 0) break;
            v1 = *(ptr_u *)&local_48[8];
            sub_140019da0(v1->f0x8_32, &local_4c);
            if (local_4c == a2) {
                return 1;
            }
        }
        v2 = 0;
        break;
    continue_1432ef967:
        v1 = *(ptr_u *)&local_48[8];
        sub_140019da0(v1->f0x8_32, &local_4c);
        if (local_4c == a2) {
            return 1;
        }
    }
    return v2;
}
