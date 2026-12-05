#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142086650.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140315ab0.h"
#include "unsorted/144dd7160.h"

int32_t class_14653b170::vf29(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (sub_144dd7510(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        v1 = this->f0x21c_32;
        if (v1 != 0) {
            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)), v1, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    this->f0x219_8 = this->f0x219_8 & 0xf7;
    return 0;
}
