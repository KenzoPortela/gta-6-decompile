#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edc6e0.h"
#include "unsorted/14003ef50.h"

int8_t sub_144edc6e0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef44;
    return (v1 <= a2 + a1) & (v1 >= a1);
}
