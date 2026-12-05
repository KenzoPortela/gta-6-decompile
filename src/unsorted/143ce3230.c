#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3230.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140686620.h"

int8_t sub_143ce3230(uint64_t a1)
{
    struct s_143ce3230_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce3230_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x37_8 & 1;
    }
    return v2;
}
