#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142143a90.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/140253310.h"
#include "unsorted/1410d9b40.h"

void class_1463358d0::vf5(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v3 = (void *)((uint8_t)v2 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v3)) + 128) & 1) != 0) {
        *(uint32_u *)v1 = (uint32_t)sub_1410dad80(((struct s_141091bb0_1 *)(v3)), ((struct s_140040580_32 *)(((char *)(a2)) + 1376)), ((struct s_14128f0b0_0 *)(((char *)(a2)) + 1536)));
    }
    return;
}
