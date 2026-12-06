#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba5280.h"
#include "unsorted/14007a980.h"
#include "unsorted/140bc5c60.h"
#include "unsorted/145268610.h"
#include "unsorted/145813330.h"
#include "unsorted/145c06840.h"

int32_t sub_141ba5280(struct s_141ba5280_0 *a1, struct s_145c06840_3 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_145268610();
    if ((uint32_t)v1 < 4) {
        v2 = (void *)a1 + 3832;
        return sub_145c06840((uint32_t)v1, sub_145813330(a1->f0xef0_8), v2, a2);
    }
    return 0;
}
