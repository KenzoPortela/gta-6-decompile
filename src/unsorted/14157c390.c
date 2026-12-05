#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157c390.h"
#include "unsorted/140001000.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141bb0a80.h"
#include "unsorted/144db5e10.h"
#include "unsorted/145430cf0.h"

uint64_t sub_14157c390(uint32_t a1, uint32_t a2)
{
    struct s_144db62b0_0 *v1;

    v1 = (struct s_144db62b0_0 *)sub_1411d14d0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_145430cf0(v1, 36) != 0) {
            return sub_141bb0e30((uint32_t)((int32_t)(a1 << 7) >> 25));
        }
    }
    return 0;
}
