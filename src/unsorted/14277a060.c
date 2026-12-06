#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277a060.h"
#include "unsorted/144d9a260.h"

void *sub_14277a060(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(2, 2);
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0xffff;
    }
    return v1;
}
