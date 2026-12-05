#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc9c40.h"
#include "unsorted/140004380.h"
#include "unsorted/1404b0340.h"
#include "unsorted/142ba78e0.h"
#include "unsorted/142ba7900.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144f27ff0.h"

void sub_141fc9c40(struct class_14633bc60 *a1)
{
    struct s_144f280d0_0 *v1;
    struct s_144f280d0_0 *v2;
    uint8_t local_4a[1];
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (struct s_144f280d0_0 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_28 = local_49;
    *(ptr_u *)&local_28[8] = (void *)sub_142ba78e0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144f280d0(v1, local_28);
    v2 = (struct s_144f280d0_0 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_48 = local_4a;
    *(ptr_u *)&local_48[8] = (void *)sub_142ba7900;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_144f280d0(v2, local_48);
    return;
}
