#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142027b40.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14094d800.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"

int32_t sub_142027b40(uint32_t a1)
{
    struct s_142027b40_32 *v1;
    struct s_14094d800_0 *v2;

    v1 = (struct s_142027b40_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14094d800_0 *)v1->f0x10b0_64;
        if (v2 != NULL) {
            if (sub_144dd7510(a1) != 0) {
                return sub_14094d800(v2);
            }
        }
    }
    return 0;
}
