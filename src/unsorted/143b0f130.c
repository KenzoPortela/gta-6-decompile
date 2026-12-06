#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0f130.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/141e197f0.h"
#include "unsorted/143ae1340.h"
#include "unsorted/143ae1390.h"
#include "unsorted/144d9a260.h"

void sub_143b0f130(void)
{
    struct s_143b0f130_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_1492516a8;
    if (v1 == NULL) {
        return;
    }
    sub_140cb9ac0((void *)v1 + 16);
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_64 = 0;
    sub_143ae1390(v1);
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144d9c130(v1, 32);
    *(uint64_u *)&g_1492516a8 = 0;
    return;
}
