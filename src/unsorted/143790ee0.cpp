#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143790ee0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/143790e20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1452dd690.h"

int8_t class_14650de90::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    struct s_143790ee0_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_143790ee0_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v2 = (struct s_143790ee0_33 *)sub_1452dd690(((struct s_14019bd30_0 *)(v2->f0x650_64)));
        if (v2 != NULL) {
            v3 = 1;
            if (v2->f0x8f0_f32 >= this->f0x10_f32) {
                return v3;
            }
            v2 = (struct s_143790ee0_33 *)(uint64_t)v3;
        }
    }
    return 2;
}
