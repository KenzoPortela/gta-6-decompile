#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bde20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140de50d0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465d89f0__vf4(uint64_t a1, struct s_1420bde20_1 *a2)
{
    struct s_1420bde20_32 *v1;
    struct s_1420bde20_33 *v2;
    uint64_t v3;

    v1 = (struct s_1420bde20_32 *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_1420bde20_33 *)sub_144e6ea00(a2, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = sub_140de5ee0(v2->f0x9c_32);
        if (v3 != 0) {
            return (uint32_t)*(uint8_t *)(v3 + (uint64_t)v1->f0x18_32 * 1392 + 1440);
        }
    }
    return 0;
}
