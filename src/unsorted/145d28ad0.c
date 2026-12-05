#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d28ad0.h"
#include "unsorted/140c7afa0.h"
#include "unsorted/140c7b560.h"
#include "unsorted/1450d8ed0.h"

void *sub_145d28ad0(uint32_t a1, uint64_t a2)
{
    struct s_145d28ad0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_145d28ad0_32 *)sub_1450da490(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0xb48_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140c7b560(v2 + 24, a2) != 0) {
            return v2;
        }
    }
    v3 = v1->f0xb50_64;
    if (v3 != 0) {
        v2 = (void *)((uint8_t)sub_140c7b560(v3 + 24, a2) != 0 ? v3 : 0);
        return v2;
    }
    return NULL;
}
