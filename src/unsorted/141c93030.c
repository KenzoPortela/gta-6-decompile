#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c93030.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1430c0ff0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f02c90.h"

void sub_141c93030(struct s_141c93030_0 *a1, struct s_141c93030_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_144f02e30_0 *v3;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = sub_144e238f0(a1->f0x9c_32);
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144ef6280(v2);
    v5 = sub_144f02e30(v3, 0);
    if (v4 != 0 && v5 != 0) {
        if ((*(uint8_t *)(v4 + 27) & 8) != 0 || (*(uint8_t *)(v4 + 167) & 8) != 0) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_1430c2e90;
            *(ptr_u *)local_50 = a1;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[8] = a2;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return;
}
