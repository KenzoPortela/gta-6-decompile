#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acb280.h"
#include "unsorted/141b36c20.h"
#include "unsorted/142acb270.h"

int32_t class_1463270a0::vf6()
{
    struct s_142acb280_32 *v1;

    v1 = (struct s_142acb280_32 *)sub_141b36c20(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if (v1->f0x150_32 == this->f0x18_32) {
            return 1;
        }
    }
    if (this->f0x1c_8 == 1) {
        if (v1->f0x154_8 != 1) {
            return 1;
        }
    }
    return 0;
}
