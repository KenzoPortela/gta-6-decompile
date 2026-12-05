#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aa580.h"
#include "unsorted/140008ce0.h"

uint64_t sub_1455aa580(struct class_146187fe0 *a1, int32_t a2, void *a3, void *a4)
{
    struct s_1455aa580_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    bool v7;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 48);
    if (v1 != NULL) {
        v2 = 0xffffffffffffffff;
        v3 = 0;
        while (v1->f0x0_32 == (uint32_t)(uint64_t)v1) {
            v4 = ((uint64_t)a4 - 1 + (uint64_t)v1 + 16) & -(uint64_t)a4;
            v5 = (uint64_t)v1 + (v1->f0x4_32 & 0xfffffffe) + 16;
            v6 = v5 - v4;
            if (v5 > v4) {
                if (v6 >= (uint64_t)a3) {
                    if (v6 == (uint64_t)a3 || v6 == (uint64_t)a3 + 16) {
                        return (uint64_t)v1;
                    }
                    v7 = v6 < v2;
                    v2 = v7 ? v6 : v2;
                    v3 = v7 ? (uint64_t)v1 : v3;
                }
            }
            v1 = (struct s_1455aa580_32 *)v1->f0x18_64;
            if (v1 == NULL) {
                return v3;
            }
        }
        __trap("bp");
    }
    return 0;
}
