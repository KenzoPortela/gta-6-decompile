#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cc790.h"
#include "unsorted/140308b50.h"
#include "unsorted/144d9db40.h"

int8_t sub_1420cc790(void *a1, uint32_t a2, struct s_1420cc790_2 *a3)
{
    void *v1;

    if (a2 == 7 && a3->f0x28_32 != 0) {
        if ((uint8_t)sub_144d9db40(a3->f0x20_64) == 0) {
            v1 = *(ptr_u *)a1;
            *(uint8_t *)v1 = 0;
            return 1;
        }
    }
    return 0;
}
