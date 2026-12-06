#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433cf250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140049600.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14050c660.h"
#include "unsorted/1433cfcc0.h"
#include "unsorted/1446cf1d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145883d30.h"

void sub_1433cf250(struct class_1463fba30 *a1, uint64_t a2)
{
    struct s_1433cf250_33 *v1;
    struct s_1433cf250_34 *v2;
    struct s_145883d30_0 *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_144ecf9d0(a1);
    v1 = (struct s_1433cf250_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_14501bf10(v1) != 0) {
        v2 = (struct s_1433cf250_34 *)v1->f0x898_64;
        if (v2 != NULL) {
            v3 = (struct s_145883d30_0 *)sub_1450572a0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_145883d30(v3, 1);
            }
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_1433cfcc0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            local_38 = (uint64_t)v2;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    sub_14020d670(a1, sub_1446cf490(), 0);
    sub_144ecf9b0();
    return;
}
