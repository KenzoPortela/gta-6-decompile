#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360fbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140e81ae0.h"
#include "unsorted/140fd1320.h"
#include "unsorted/14360fbc0.h"
#include "unsorted/14360fd90.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f96a30.h"

void class_146479380::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14360fbf0_32 *v1;
    uint32_t v2, v8, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v3;
    struct s_144f01450_0 *v4;
    struct s_14360fbf0_33 *v5;
    struct s_14360fbf0_34 *v6;
    struct s_14360fbf0_35 *v7;
    struct s_14360fbf0_36 *v10;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = (struct s_14360fbf0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0) {
        return;
    }
    if ((*(uint8_t *)(v3 + 73) & 2) == 0 && (*(uint8_t *)(v3 + 213) & 2) == 0) {
        return;
    }
    v4 = (struct s_144f01450_0 *)sub_144f013e0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14360fbf0_33 *)sub_144f01450(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14360fbf0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14360fbf0_35 *)v6->f0x18_64;
    if (v7 != NULL) {
        if ((uint8_t)VCALL(v7, 0)(v7, 0x299c2d7b)   != 0) goto L_b11;
    }
    v7 = (struct s_14360fbf0_35 *)v6->f0x10_64;
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v7, 0)(v7, 0x299c2d7b)   == 0) {
        return;
    }
L_b11:
    v8 = v5->f0x1250_32;
    sub_140e81ae0(v5->f0xfa4_32, v5->f0xfa8_64, &local_74);
    sub_140fd1380(((struct s_140fd1380_0 *)(v6->f0x18_64)), &local_78);
    v9 = this->f0x14_32;
    if (v9 == 0) {
        v10 = (struct s_14360fbf0_36 *)v7->f0x70_64;
        if (v10 == NULL) {
            v11 = local_78;
            v12 = v11;
        } else {
            v13 = v10->f0x48_32;
            v14 = local_78;
            v11 = v14;
            v12 = v13 == 0 ? v14 : v13;
        }
    } else {
        v11 = local_78;
        v12 = v9;
    }
    v15 = this->f0x10_32;
    v16 = local_74;
    *(ptr_u *)local_70 = v1;
    *(uint32_u *)&local_70[8] = v8;
    *(uint32_u *)&local_70[12] = v16;
    *(uint32_u *)&local_70[16] = v11;
    *(uint32_u *)&local_70[20] = v12;
    *(uint32_u *)&local_70[24] = v15;
    *(uint32_u *)&local_70[28] = 0;
    *(ptr_u *)local_50 = local_70;
    *(ptr_u *)&local_50[8] = (void *)sub_14360fd90;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}
