#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ce5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14384a9f0.h"
#include "unsorted/144faa920.h"
#include "unsorted/145d9a440.h"

int32_t sub_1438ce5b0(struct s_1438ce5b0_0 *a1)
{
    uint32_t v1;
    struct s_1438ce5b0_32 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_14384a9f0(v1) != 0) {
            v2 = (struct s_1438ce5b0_32 *)sub_144fab120(v1);
            if (v2 != NULL) {
                return sub_145d9a440(v2->f0x8_64, 0);
            }
        }
    }
    return 0;
}
