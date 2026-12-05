#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0ec80.h"
#include "unsorted/140004380.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1420251c0.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/14399c030.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145226dc0.h"

void sub_145d0ec80(struct s_145d0ec80_0 *a1)
{
    struct s_14399c030_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    a1->f0x5dbc_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_142dc3a20;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14399c030(v1, local_28);
    }
    return;
}
