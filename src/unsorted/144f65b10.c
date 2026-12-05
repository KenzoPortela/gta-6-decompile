#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f65b10.h"
#include "unsorted/140004380.h"
#include "unsorted/144f65b50.h"
#include "unsorted/144f65b90.h"

void sub_144f65b10(struct s_144f65b50_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_144f65b90;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f65b50(a1, local_20);
    return;
}
