#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d82af0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1407b5a80.h"
#include "unsorted/141f652b0.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

struct class_146546bd0 *class_146546bd0::deleting_dtor(uint32_t a2)
{
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2800)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2608)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2416)));
    sub_141f652b0(((void *)(this->f0x958_64)), this->f0x962_16);
    sub_141f652b0(((void *)(this->f0x940_64)), this->f0x94a_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
