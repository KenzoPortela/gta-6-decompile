#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142061db0.h"
#include "unsorted/1400beae0.h"
#include "unsorted/140a0f6d0.h"

struct class_146514a70 *class_146514a70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 288);
    }
    return this;
}
