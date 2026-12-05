#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aa530.h"
#include "unsorted/140008ce0.h"

struct s_1455aa530_16 *sub_1455aa530(struct class_146187fe0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    struct s_1455aa530_16 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 48);
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 == (uint32_t)(uint64_t)v1) {
        v2 = ((uint64_t)a4 - 1 + (uint64_t)v1 + 16) & -(uint64_t)a4;
        v3 = (uint64_t)v1 + (v1->f0x4_32 & 0xfffffffe) + 16;
        if (v3 > v2 && v3 - v2 >= a3) {
            return v1;
        }
        v1 = (struct s_1455aa530_16 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    __trap("bp");
}
