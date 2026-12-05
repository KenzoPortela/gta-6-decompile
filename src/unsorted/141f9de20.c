#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9de20.h"
#include "unsorted/140832db0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"

int8_t sub_141f9de20(uint32_t a1)
{
    struct s_144fb8950_0 *v1;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144fb8930(v1) == 0) {
        v1 = (struct s_144fb8950_0 *)sub_144eadaa0(v1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}
