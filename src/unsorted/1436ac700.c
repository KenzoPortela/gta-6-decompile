#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ac700.h"
#include "unsorted/140001000.h"
#include "unsorted/14059e840.h"
#include "unsorted/1424b7950.h"

int8_t sub_1436ac700(struct s_1424b8ef0_0 *a1, uint8_t a2, struct s_1424b8ef0_1 *a3, struct s_14059ed10_0 *a4, uint64_t a5)
{
    struct s_1424b8ef0_3 *v1;
    uint64_t v2;

    v1 = (struct s_1424b8ef0_3 *)a5;
    if (a3 != NULL) {
        v2 = sub_1424b8ef0(a1, a3, a4, v1);
        if (((a2 ^ 1) & (uint8_t)v2) != 1) {
            return 1;
        }
    }
    return 0;
}
