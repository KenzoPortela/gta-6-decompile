#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a0d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/1458dab70.h"

void class_1465b18f0::vf11()
{
    struct s_1458dab70_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1458dab70_0 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1458dab70(v1)));
        if (v2 != 0) {
            v3 = (void *)this->f0x20_64;
            VCALL(v3, 10)(v3, v2); return;
        }
    }
    return;
}
