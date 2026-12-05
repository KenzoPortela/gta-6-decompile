#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a990.h"
#include "unsorted/1407b7260.h"
#include "unsorted/14420a840.h"

void class_1465bd4b0::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x68_64;
        v3 = 0;
        do {
            sub_1407b7310(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v3))));
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
