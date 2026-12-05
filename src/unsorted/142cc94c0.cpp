#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc94c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/142cc9450.h"
#include "unsorted/142cc9520.h"
#include "unsorted/144e6d7e0.h"

void class_1463641e0::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v1 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142cc9520;
        local_28 = v1;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}
