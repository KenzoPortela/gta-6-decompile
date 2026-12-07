#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e63b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404e0560.h"
#include "unsorted/140d66160.h"
#include "unsorted/1413e6420.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145430e70.h"

int32_t sub_1413e63b0(struct s_1413e63b0_0 *a1, struct class_1462e6510 *a2, uint32_t a3)
{
    struct s_140d66160_0 *v1;

    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 56) == 0) {
        v1 = (struct s_140d66160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(a2->f0x9c_32, 56);
        if (v1 != NULL) {
            if ((uint8_t)sub_140d66160(v1, a1, 0, 0) != 0) {
                return sub_1413e6420(a1, a2, 0x778ebe80, a3);
            }
        }
    }
    return 0;
}
