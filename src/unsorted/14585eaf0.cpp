#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585eaf0.h"
#include "unsorted/1419db220.h"
#include "unsorted/141b461a0.h"
#include "unsorted/142a40e70.h"

int8_t class_146311fe0::vf109()
{
    struct s_14585eaf0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14585eaf0_32 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x24_32 != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x2e_8;
    }
    return v2;
}
