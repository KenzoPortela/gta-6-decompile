#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360f290.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/141a15c20.h"
#include "unsorted/141a15d00.h"
#include "unsorted/14360f130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"

uint64_t class_146479540::vf9(struct s_14360f290_1 *a2)
{
    uint32_t v1, v8, v9;
    void *v2;
    uint64_t v3, v10;
    struct s_14360f290_32 *v4;
    struct s_14360f290_33 *v5;
    struct s_144f01450_0 *v6;
    struct s_14360f290_34 *v7;
    uint8_t local_46[2];
    uint32_t local_44;

    for (;;) {
        v1 = a2->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            v4 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v4, 0)(v4, 0x24e7293a)   == 0) goto continue_b5;
            v5 = (struct s_14360f290_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v4->f0x20_64)), 0);
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_144f01450_0 *)sub_144f013e0(v5->f0x9c_32);
            if (v6 == NULL) {
                return 0;
            }
            sub_140133280(local_46, 1, 1);
            v7 = (struct s_14360f290_34 *)sub_144f01450(v6);
            if (v7 != NULL) {
                v8 = v7->f0x1250_32;
                if (v8 != 0) {
                    v9 = v7->f0x125c_32;
                    sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
                    sub_141a15d00(&local_44, v5->f0x9c_32, v8, v9);
                    v10 = this->vt->vf10(this, local_44);
                    return v10;
                }
            }
            sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
            return 0;
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    continue_b6:
        a2 = (struct s_14360f290_1 *)a2->f0x28_64;
        if (a2 == NULL) {
            v10 = 0;
            break;
        }
    }
    return v10;
}
