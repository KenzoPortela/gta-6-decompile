#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8b7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140832db0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"

int32_t class_1464f0870__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145d8b7b0_32 *v1;
    struct s_144fb8950_0 *v2;

    v1 = (struct s_145d8b7b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144fb8930(v2) != 0) {
            return 1;
        }
    }
    return 0;
}
