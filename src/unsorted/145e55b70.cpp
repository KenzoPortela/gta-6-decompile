#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e55b70.h"
#include "unsorted/141777040.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144f86e10.h"

void class_14662e9f0::vf29()
{
    uint8_t v1, v2;
    struct s_145e55b70_33 *v3;
    uint64_t v4;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint8_t *)&g_149e2f7e0;
    this->f0x1b8_8 = v1;
    v2 = v1 + 1;
    *(uint8_t *)&g_149e2f7e0 = v2 > 31 ? 0 : (uint32_t)v2;
    v3 = ((struct s_145e55b70_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v3->f0x74_32)), &local_24);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 192)), local_24);
    sub_144dd3330(((void *)(v3->f0x6c_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 248)), local_28);
    sub_144dd3330(((void *)(v3->f0x70_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 304)), local_2c);
    sub_144dd3330(((void *)(v3->f0x80_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 360)), local_30);
    v4 = this->f0x48_64 + 30;
    *(uint16_u *)v4 = *(uint16_u *)v4 | 0x200;
    return;
}
