#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525c1b0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/144dbbf50.h"
#include "unsorted/14525c1e0.h"

void *sub_14525c1b0(void)
{
    void *v1;

    if ((uint8_t)sub_144dbcd50() == 0) {
        v1 = (void *)&g_14a958670;
    } else {
        v1 = (void *)(sub_14525c1e0() + 8);
    }
    return *(ptr_u *)v1;
}
