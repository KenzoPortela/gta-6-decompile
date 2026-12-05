#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3210.h"
#include "unsorted/140154070.h"
#include "unsorted/140686620.h"

int8_t sub_143ce3210(uint64_t a1)
{
    struct s_143ce3210_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce3210_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x36_8 >> 7;
    }
    return v2;
}
