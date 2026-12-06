#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fca290.h"
#include "unsorted/14044f270.h"
#include "unsorted/144e74860.h"

int8_t sub_144fca290(struct s_144e74860_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t local_c;

    v1 = (void *)sub_144e74860(a1);
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, &local_c);
        v2 = 1;
        if (local_c == 0x2b622bc0) {
            return v2;
        }
    }
    return 0;
}
