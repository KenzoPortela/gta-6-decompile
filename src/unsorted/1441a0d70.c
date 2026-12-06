#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a0d70.h"
#include "unsorted/141aaff20.h"
#include "unsorted/144167400.h"
#include "unsorted/144e74830.h"
#include "unsorted/144e74860.h"

int32_t class_1465b18f0__vf16(void)
{
    uint64_t rsi;
    struct s_1441677f0_0 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1441677f0_0 *)sub_144e74860(sub_144e74830());
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (void *)sub_1441677f0(v1);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x98f67dde)   != 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
