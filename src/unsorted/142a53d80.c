#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a53d80.h"
#include "unsorted/142a4f080.h"
#include "unsorted/142a53db0.h"

int8_t sub_142a53d80(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a53db0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}
