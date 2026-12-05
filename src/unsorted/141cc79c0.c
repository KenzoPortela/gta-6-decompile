#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc79c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140844220.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141bf6a60.h"
#include "unsorted/142f39b80.h"
#include "unsorted/1459a7b80.h"
#include "unsorted/145da4790.h"

void sub_141cc79c0(void *a1, uint64_t a2)
{
    struct s_141cc79c0_32 *v1;
    struct s_141cc79c0_33 *v2;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_141cc79c0_32 *)VCALL(a1, 44)(a1);
    if (v1 != NULL && (v1->f0x6168_8 & 2) == 0) {
        sub_145da4790(v1, a2);
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_142f40f20;
        *(ptr_u *)local_48 = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    v2 = (struct s_141cc79c0_33 *)VCALL(a1, 40)(a1);
    if (v2 != NULL && v2->f0x1438_8 == 1) {
        sub_1459a7b80(v2, a2);
    }
    return;
}
