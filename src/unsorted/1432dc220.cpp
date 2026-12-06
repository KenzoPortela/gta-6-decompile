#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432dc220.h"
#include "unsorted/140049600.h"
#include "unsorted/141226960.h"
#include "unsorted/142011140.h"
#include "unsorted/144f97130.h"
#include "unsorted/145d14050.h"
#include "unsorted/145d4f9e0.h"

int32_t class_1463e82c0::vf4()
{
    struct class_1463e2290 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct class_1463e2290 *)sub_144f97130(56);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_1463e2290 *)(v1))->ctor(this);
    }
    v3 = *(uint64_u *)&g_1493f35a8;
    if (v3 == 0) {
        v3 = sub_145d4f9e0();
    }
    v4 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    local_14 = v4;
    sub_145d14050(v3 + 16, &local_14, (uint8_t)v4);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
