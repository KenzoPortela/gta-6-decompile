#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca3a70.h"
#include "unsorted/140004380.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1420251c0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/14399c030.h"
#include "unsorted/1439a0340.h"
#include "unsorted/145226dc0.h"

void sub_145ca3a70(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_145ca3a70_32 *v1;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_145ca3a70_32 *)sub_145226dc0(a1);
    if (v1 != NULL) {
        *(uint8_t *)a2 = (uint32_t)sub_1439a6a70(v1->f0x680_32) != 0;
        *(ptr_u *)local_48 = a2;
        *(ptr_u *)local_38 = local_48;
        *(uint64_u *)&local_48[8] = a3;
        *(ptr_u *)&local_38[8] = (void *)sub_142369550;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14399c030(v1, local_38);
    }
    return;
}
