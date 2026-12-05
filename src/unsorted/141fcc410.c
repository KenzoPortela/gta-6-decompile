#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcc410.h"
#include "unsorted/140004380.h"
#include "unsorted/1404b0340.h"
#include "unsorted/142bdc0f0.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144f27ff0.h"

void sub_141fcc410(void *a1)
{
    struct s_144f280d0_0 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    v1 = (struct s_144f280d0_0 *)sub_144db7840(a1);
    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142bdc0f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f280d0(v1, local_20);
    return;
}
