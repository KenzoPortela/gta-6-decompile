#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd4d40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14599db60.h"
#include "unsorted/14599db70.h"

void *sub_142fd4d40(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(56, 4);
    if (v1 != NULL) {
        sub_14599db70(v1);
        sub_14599db60(v1 + 48);
    }
    return v1;
}
