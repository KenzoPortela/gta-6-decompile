#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c9840.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/1426b9110.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"

int32_t class_146268fb0::vf55(struct s_140001440_32 *a2)
{
    uint32_t v1;
    struct s_144ef62d0_0 *v2;

    if (a2 == NULL) {
        v1 = 55;
    } else {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v2, 0) == 0) {
            v1 = 63;
        } else {
            v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v1;
}
