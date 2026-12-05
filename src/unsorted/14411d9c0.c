#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411d9c0.h"
#include "unsorted/14003ef50.h"

int8_t sub_14411d9c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14abbef44;
        return (v1 < a1 + 3) & (v1 >= a1);
    }
    return 0;
}
