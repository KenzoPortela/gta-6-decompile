#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444860b0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/142b21d30.h"
#include "unsorted/144486230.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

uint64_t sub_1444860b0(void)
{
    struct s_1444860b0_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v7, v11;
    void *v6, *v9;
    struct s_1451a42f0_0 *v10;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[17];
    uint8_t local_38[32];

    sub_144f61f00(&local_54);
    v1 = (struct s_1444860b0_32 *)sub_144f61f30(local_54);
    local_60 = 0x3f824810dff909eb;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xdff909eb;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x3f824810dff909eb) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x3f824810dff909eb && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_144486169;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_144486169:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x3f824810dff909eb);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_50, &local_60);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = sub_140aeb590(0, 0, v10);
    *(ptr_u *)local_38 = &local_60;
    local_60 = (uint64_t)local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_144486230;
    *(uint64_u *)local_50 = v11;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_142b23ba0(local_38);
    return *(uint64_u *)local_50;
}
