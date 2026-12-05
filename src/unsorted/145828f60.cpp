#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145828f60.h"
#include "unsorted/140392950.h"
#include "unsorted/145828fb0.h"

uint64_t class_1466264d0::vf19(void *a2)
{
    struct s_145828fb0_0 *v1;
    uint64_t v2;
    struct s_145828fb0_0 *v3;

    v1 = (struct s_145828fb0_0 *)this->f0x578_64;
    if (v1 != NULL) {
        v2 = sub_145828fb0(v1, a2);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (struct s_145828fb0_0 *)this->f0x580_64;
    if (v3 != NULL) {
        return sub_145828fb0(v3, a2);
    }
    return 0;
}
