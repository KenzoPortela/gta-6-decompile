#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe8780.h"
#include "unsorted/140001000.h"
#include "unsorted/1400beae0.h"

uint64_t class_146514a70::vf9(uint32_t a2)
{
    struct s_144fe8780_32 *v1;

    if ((int32_t)a2 >= 0) {
        v1 = (struct s_144fe8780_32 *)this->f0x70_64;
        if (v1->f0x4_32 > a2) {
            return *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)a2 << 3) + 8);
        }
    }
    return 0;
}
