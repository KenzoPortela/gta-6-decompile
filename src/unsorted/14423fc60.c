#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423fc60.h"
#include "unsorted/1405cb220.h"
#include "unsorted/145073c10.h"

void sub_14423fc60(void)
{
    void *v1;

    v1 = *(ptr_u *)(sub_145073c10() + 2320);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0x1f13c983)   != 0) {
            sub_1405cb220(v1 + 408);
        }
    }
    return;
}
