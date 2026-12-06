#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436e7540.h"
#include "unsorted/140001000.h"
#include "unsorted/145049640.h"

uint64_t sub_1436e7540(void *a1)
{
    struct s_1436e7540_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1 = (struct s_1436e7540_32 *)sub_145049640(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 23) = *(uint8_t *)((void *)v1 + 23) & 0xfb;
        }
    }
    return (uint64_t)v1;
}
