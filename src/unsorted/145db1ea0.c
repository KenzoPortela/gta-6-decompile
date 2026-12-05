#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db1ea0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1409dd790.h"
#include "unsorted/140bc5c60.h"
#include "unsorted/14190a010.h"
#include "unsorted/1419db790.h"
#include "unsorted/14585e500.h"

int8_t sub_145db1ea0(struct class_14654da30 *a1)
{
    struct s_145db1ea0_32 *v1;
    struct s_145db1ea0_33 *v2, *v3;
    uint8_t v4;
    uint64_t local_18;

    v1 = (struct s_145db1ea0_32 *)sub_1419db790();
    sub_14585e500(v1->f0x78_64, &local_18, a1->f0x1b0_32);
    v2 = (struct s_145db1ea0_33 *)a1->f0x1a8_64;
    v3 = (struct s_145db1ea0_33 *)local_18;
    a1->f0x1a8_64 = (uint64_t)v3;
    if (v2 != NULL) {
        sub_14190a010(v2);
        v3 = (struct s_145db1ea0_33 *)a1->f0x1a8_64;
    }
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_64 != 0;
    }
    return v4;
}
