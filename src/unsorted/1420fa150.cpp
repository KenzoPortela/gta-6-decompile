#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fa150.h"
#include "unsorted/140014c60.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1404933f0.h"

struct s_140015330_32 *class_14662cc90::vf33()
{
    struct s_1420fa150_16 *v1;
    uint64_t v2;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->vf33();
    v1 = (struct s_1420fa150_16 *)this->f0x40_64;
    v2 = v1->f0xb0_64;
    if (v2 == 0) {
        return v1;
    }
    return sub_140257a50(v2, 0);
}
