#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ed220.h"
#include "unsorted/14000aa70.h"
#include "unsorted/141c1a200.h"
#include "unsorted/142c0ecb0.h"
#include "unsorted/1436ddf40.h"
#include "unsorted/144f9fd70.h"

int32_t class_1464aa0b0::vf74(void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = sub_142c10550(v1, ((struct s_140001440_32 *)(*(uint64_u *)a2)), 1);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf74();
}
