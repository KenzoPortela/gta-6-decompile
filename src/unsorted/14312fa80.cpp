#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14312fa80.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14312f770.h"
#include "unsorted/14312fb30.h"
#include "unsorted/144895800.h"

struct s_14003aff0_32 *class_1463ce500::vf16()
{
    struct s_144895800_0 *v1;
    uint64_t local_18;

    sub_14312fb30(this->f0x8_64, this->f0x18_64, &local_18);
    v1 = (struct s_144895800_0 *)local_18;
    if (v1 == NULL) {
        return (struct s_14312fa80_16 *)this->f0x8_64;
    }
    return sub_144895800(v1);
}
