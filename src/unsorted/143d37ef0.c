#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d37ef0.h"
#include "unsorted/140049600.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145883d30.h"

uint64_t sub_143d37ef0(uint64_t a1, uint64_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_145883d30_0 *v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 5;
    if (v2 > 1) {
        v3 = (struct s_145883d30_0 *)((rax & 0xffffffffffffff00) | v2);
    } else {
        v3 = (struct s_145883d30_0 *)VCALL(v1, 144)(v1, 1);
        if ((uint8_t)(uint64_t)v3 == 0) {
            v3 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
            if (v3 != NULL) {
                return sub_145883d30(v3);
            }
        }
    }
    return (uint64_t)v3;
}
