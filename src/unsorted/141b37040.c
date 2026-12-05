#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b37040.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1427612f0.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/145541420.h"

void sub_141b37040(void)
{
    struct s_145541420_0 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    v1 = (struct s_145541420_0 *)sub_144d9eda0();
    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1427612f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145541420(v1, local_20, 0);
    return;
}
