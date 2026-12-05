#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9ad70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140886600.h"
#include "unsorted/14096a5d0.h"
#include "unsorted/144ef6280.h"

int32_t class_14626b050::vf68(struct s_140001440_32 *a2)
{
    struct s_141f9ad70_32 *v1;
    uint64_t v2;

    v1 = (struct s_141f9ad70_32 *)this->vf58();
    if (v1 == NULL) {
        return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 51) & 1) != 0 || (*(uint8_t *)(v2 + 191) & 1) != 0) {
            return 0;
        }
    }
    return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
}
