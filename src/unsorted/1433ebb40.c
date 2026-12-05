#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ebb40.h"
#include "unsorted/1404a2380.h"
#include "unsorted/140e28840.h"

int32_t sub_1433ebb40(uint32_t a1, uint64_t a2)
{
    struct s_1404a2380_0 *v1;

    if (a1 != 0) {
        v1 = (struct s_1404a2380_0 *)sub_140e308e0(a1);
        if (v1 != NULL) {
            return sub_1404a2380(v1, a2, 0);
        }
    }
    return 0;
}
