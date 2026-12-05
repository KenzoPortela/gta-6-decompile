#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c8000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/140661a20.h"
#include "unsorted/1430c7fc0.h"
#include "unsorted/144372910.h"
#include "unsorted/145272b40.h"

void sub_1430c8000(void *a1)
{
    struct s_140665a50_0 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_1c;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_145272d80(v1);
        if (v2 >= 1) {
            v3 = (uint32_t)(v2 + 1);
            do {
                v4 = *(uint32_u *)sub_144372910(*(uint64_u *)a1, (uint32_t)(v3 - 2));
                sub_140019da0(v4, &local_1c);
                sub_140665a50(*(uint64_u *)a1, &local_1c);
                sub_1430c7fc0(a1, local_1c, 1);
                v5 = (uint32_t)v3 - 1;
                v3 = v5;
            } while (v5 > 1);
        }
    }
    return;
}
