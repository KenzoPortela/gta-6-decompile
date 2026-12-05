#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432857f0.h"
#include "unsorted/140229980.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/14525cb20.h"

uint64_t sub_1432857f0(uint8_t a1)
{
    uint64_t v1;

    if ((a1 & 1) == 0) {
        v1 = sub_14525e770();
    } else {
        v1 = *(uint64_u *)&g_1484d5f40;
    }
    return sub_144db8000(v1);
}
