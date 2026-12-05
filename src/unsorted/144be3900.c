#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3900.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/14087e0c0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1416d5290.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14525fbb0.h"

int32_t sub_144be3900(struct s_144be3900_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144be3900_32 *v4;
    struct s_140e408b0_0 *v5;
    struct s_1416d5290_0 *v6;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144be3900_32 *)sub_1407ba630(local_30);
        if (v4 == NULL || v4->f0x30_8 != 3) {
            v3 = 0;
        } else {
            v5 = (struct s_140e408b0_0 *)sub_144f12500(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_1416d5290_0 *)sub_140e408b0(v5);
                sub_14525fbb0(&local_20);
                v3 = (uint32_t)sub_1416d5290(v6, a2, 7, 0, local_20);
            }
        }
    }
    return v3;
}
