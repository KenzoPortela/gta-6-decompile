#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144120010.h"
#include "unsorted/140007d70.h"
#include "unsorted/140051d40.h"
#include "unsorted/140203990.h"
#include "unsorted/1404a6900.h"
#include "unsorted/141014620.h"
#include "unsorted/141479c40.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145350ce0.h"

void sub_144120010(struct s_144120010_0 *a1)
{
    struct s_144120010_32 *v1;
    struct s_1404a7680_0 *v2;
    struct s_144120010_33 *v3;
    uint8_t local_3c8[688];
    uint8_t local_4e[23];

    v1 = (struct s_144120010_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (struct s_1404a7680_0 *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144120010_33 *)sub_145350ce0(v2, 0);
            if (v3 != NULL) {
                sub_1452b3070(local_3c8, 0);
                *(uint8_t *)&local_4e[22] = 0;
                *(uint64_u *)&local_3c8[680] = sub_145020220(v1->f0x30_8, v1->f0x9c_32);
                *(uint32_u *)&local_3c8[676] = 0x6a7c1695;
                sub_140203990(v2, v3->f0x194_64, 0, local_3c8);
                sub_144de1380(local_4e);
            }
        }
    }
    return;
}
