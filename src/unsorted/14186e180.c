#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186e180.h"
#include "unsorted/140001000.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1440d1930.h"
#include "unsorted/144de6230.h"

int8_t sub_14186e180(struct s_14186e180_0 *a1)
{
    struct s_14186e180_32 *v1;
    struct s_1440d3300_0 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = (struct s_14186e180_32 *)sub_144de6230(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1440d3300_0 *)sub_140548400(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_1440d3300(v2, a1);
                return v3 != 0;
            }
        }
    }
    return 0;
}
