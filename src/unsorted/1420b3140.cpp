#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b3140.h"
#include "unsorted/140317110.h"
#include "unsorted/1409517a0.h"
#include "unsorted/141818560.h"
#include "unsorted/144da31b0.h"

uint64_t class_1465ab380::vf1()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)this + 108);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    this->f0x68_8 = this->f0x68_8 & 0xfe;
    this->f0x74_32 = 0;
    return (uint64_t)v1;
}
