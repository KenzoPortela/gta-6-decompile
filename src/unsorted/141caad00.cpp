#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141caad00.h"
#include "unsorted/140cfeed0.h"

uint64_t sub_141caad00(struct s_140d005c0_0 *a1, struct class_1464ecb40 *a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (void *)sub_140d005c0(a1, a3);
        if (v2 != NULL) {
            return ((struct class_1464ecb40 *)(a2))->vf2(v2);
        }
    }
    return (uint64_t)v2;
}
