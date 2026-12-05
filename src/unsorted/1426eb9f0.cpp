#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426eb9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426eb9d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void class_146216120::vf20()
{
    struct s_1426eb9f0_32 *v1, *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1426eb9f0_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1426eb9f0_32 *)this->f0xb0_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 176);
        }
        this->f0xb0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        VCALL(v1, 36)(v1, 1);
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1426eb9d0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)v1;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}
