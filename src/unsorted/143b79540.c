#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79540.h"
#include "unsorted/1407cc710.h"
#include "unsorted/144d9a260.h"

void *sub_143b79540(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(24, 4);
    if (v1 != NULL) {
        sub_1407cc710(v1);
        sub_1407cc710(v1 + 8);
        sub_1407cc710(v1 + 16);
    }
    return v1;
}
