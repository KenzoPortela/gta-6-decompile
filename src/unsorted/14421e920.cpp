#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14421e920.h"
#include "unsorted/140001000.h"
#include "unsorted/1420b9100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1465b7b90 *class_1465b7b90::vf3(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
