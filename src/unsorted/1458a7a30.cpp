#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7a30.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040120.h"
#include "unsorted/140669c40.h"
#include "unsorted/1418601e0.h"
#include "unsorted/141bbac30.h"

void class_1461b9f10::vf18(void *a2, struct s_140040120_33 *a3)
{
    struct s_1458a7a30_32 *v1;
    uint8_t local_1c[4];

    *(uint8_t *)a2 = 0;
    if (a3 != NULL) {
        sub_141bbac30(local_1c);
        v1 = (struct s_1458a7a30_32 *)sub_14066b190(a3, local_1c);
        if (v1 != NULL) {
            this->f0x198_32 = v1->f0x8_32;
        }
    }
    return;
}
