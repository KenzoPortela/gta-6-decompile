#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426eb750.h"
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

void class_146215cb0::vf20()
{
    uint64_t v1;
    struct s_1452dfd90_0 *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0xa8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 168);
        }
        this->f0xa8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1426eb9d0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = v1;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}
