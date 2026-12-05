#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebe150.h"
#include "unsorted/140001000.h"
#include "unsorted/140080cb0.h"
#include "unsorted/144dd7160.h"

int8_t sub_145ebe150(uint64_t a1, struct s_145ebe150_1 *a2)
{
    struct s_145ebe150_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_145ebe150_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0xfa_8 == 1;
        }
    }
    return 0;
}
