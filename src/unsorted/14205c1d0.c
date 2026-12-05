#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205c1d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140104a00.h"
#include "unsorted/140c25b30.h"
#include "unsorted/14518c6d0.h"

int8_t sub_14205c1d0(struct s_14518d3c0_0 *a1, struct s_14518d3c0_1 *a2, struct s_14205c1d0_2 *a3, struct s_14518d3c0_2 *a4, uint32_t a5)
{
    uint128_t v1;

    if (a2 != NULL) {
        if ((uint8_t)sub_14518cdf0(a3) != 0) {
            sub_14518cdc0(a3->f0x5cc_32,   &v1);
            sub_14518d3c0(a1, a2, a4, v1);
        }
    }
    return a2 != NULL;
}
