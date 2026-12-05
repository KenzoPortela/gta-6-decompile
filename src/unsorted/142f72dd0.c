#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f72dd0.h"
#include "unsorted/142ef1510.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"

struct class_1463ae5f0 *sub_142f72dd0(void *a1)
{
    struct class_1463ae5f0 *v1;

    v1 = (struct class_1463ae5f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ae5f0;
    }
    v1->f0x8_64 = sub_144fb5bf0(*(uint64_u *)a1, 0xffffffff);
    sub_144fb0750(0);
    return v1;
}
