#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3b40.h"
#include "unsorted/140068c00.h"
#include "unsorted/140686620.h"
#include "unsorted/1454aa3e0.h"

int8_t sub_143ce3b40(uint64_t a1)
{
    struct s_143ce3b40_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ce3b40_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = sub_1454aa3e0(v1->f0x2c_32) != 0;
    }
    return (v1 != NULL) & v2;
}
