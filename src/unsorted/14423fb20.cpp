#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423fb20.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14423f640.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/1453159d0.h"

struct s_14057eb70_47 *class_146648870::vf14()
{
    struct s_14423fb20_32 *v1;
    struct s_14423fb20_16 *v2;
    float v3;

    v1 = (struct s_14423fb20_32 *)this->f0x48_64;
    v2 = (struct s_14423fb20_16 *)sub_1453159d0();
    v3 = v1->f0x14_f32 * v2->f0x7c_f32;
    this->f0x60_f32 = v3;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v3 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return v2;
}
