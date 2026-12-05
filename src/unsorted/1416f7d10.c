#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f7d10.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/140c9e9a0.h"
#include "unsorted/140fe7230.h"
#include "unsorted/1416f7d50.h"

int32_t sub_1416f7d10(uint32_t a1, uint32_t a2)
{
    struct s_1416f7d50_0 *v1;
    uint32_t v2;
    struct s_1416f7d10_32 *v3;

    v1 = (struct s_1416f7d50_0 *)sub_140fe7230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1416f7d10_32 *)sub_1416f7d50(v1, a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x248_32;
        }
    }
    return v2;
}
