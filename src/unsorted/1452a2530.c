#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a2530.h"
#include "unsorted/140001000.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/144f99170.h"
#include "unsorted/1452a2f40.h"

int32_t sub_1452a2530(struct s_1452a2530_0 *a1, void *a2, struct s_1452a2f40_2 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_1452a2f40_0 *v2;

    v1 = a4 ^ 1;
    v2 = (struct s_1452a2f40_0 *)sub_144f99170(a1->f0x9c_32);
    if (((v2 != NULL) | v1) == 0) {
        v2 = (struct s_1452a2f40_0 *)sub_14048cfc0(a1);
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_1452a2f40(v2, a2, a3);
}
