#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2ec80.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/140350170.h"
#include "unsorted/140832db0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"

int32_t sub_143c2ec80(struct s_143c2ec80_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c2ec80_32 *v3;
    struct s_144fb8950_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2ec80_32 *)sub_140350170(local_10);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = (struct s_144fb8950_0 *)sub_144fab120(v3->f0x9c_32);
        if (v4 != NULL) {
            return sub_144fb8930(v4);
        }
    }
    return 0;
}
