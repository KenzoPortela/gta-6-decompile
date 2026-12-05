#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ae3a50.h"
#include "unsorted/140127220.h"
#include "unsorted/142f23ca0.h"

uint64_t sub_141ae3a50(struct s_141ae3a50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x2ab8_64;
    if (v1 == NULL) {
        v2 = a3;
    } else {
        v2 = sub_142f246f0(v1, a1, a2, a3, a4);
    }
    return v2;
}
