#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145068190.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140031d50.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/1450681d0.h"

int32_t sub_145068190(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_145068190_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_145068190_32 *)sub_1450681d0(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (*(int8_t *)(v3 + 849) > -1) {
            v2 = (*(uint8_t *)(v3 + 847) & 0x20) == 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
