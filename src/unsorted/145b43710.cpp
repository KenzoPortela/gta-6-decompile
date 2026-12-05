#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b43710.h"
#include "unsorted/140004380.h"
#include "unsorted/140063cd0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"

void sub_145b43710(struct class_146186300 *a1)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_1421b8f10;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_30, 0xcbbbc667, 0);
    sub_1412ec180(17, 0, 0);
    ((struct class_146186300 *)(a1))->sub_141b8e670(v1);
    return;
}
