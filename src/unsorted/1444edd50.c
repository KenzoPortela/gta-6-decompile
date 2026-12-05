#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444edd50.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1429e9e60.h"
#include "unsorted/1444ed610.h"
#include "unsorted/14548f2d0.h"

int32_t sub_1444edd50(uint32_t a1, uint8_t a2)
{
    struct s_1444edd50_32 *v1;

    v1 = (struct s_1444edd50_32 *)sub_14548f2d0(sub_140a54d90(), 16, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1429e9e60(v1->f0x10_32, v1->f0x38_64, a2);
}
