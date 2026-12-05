#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432effb0.h"
#include "unsorted/140049600.h"
#include "unsorted/1432ed5f0.h"
#include "unsorted/145d14050.h"
#include "unsorted/145d50680.h"

int32_t class_146395330__vf4(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_148568310;
    if (v1 == 0) {
        v1 = sub_145d50680();
    }
    local_14 = a1 - *(uint32_u *)&g_14ab83ec0;
    sub_145d14050(v1 + 16, &local_14);
    *(uint8_t *)(v1 + 34) = 1;
    *(uint8_t *)(v1 + 33) = *(uint8_t *)(v1 + 32);
    *(uint8_t *)(v1 + 36) = 1;
    return 0;
}
