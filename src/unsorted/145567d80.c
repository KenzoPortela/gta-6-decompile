#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145567d80.h"
#include "unsorted/144e77710.h"

int32_t sub_145567d80(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 2);
    if ((~*(uint32_u *)v1 & 0x3fffff) == 0) {
        return 0;
    }
    return sub_144e7ac10(v1 + 12);
}
