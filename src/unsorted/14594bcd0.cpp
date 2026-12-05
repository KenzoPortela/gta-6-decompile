#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594bcd0.h"
#include "unsorted/142213c90.h"
#include "unsorted/1441d6070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14594bd00.h"

struct class_1465b52b0 *class_1465b52b0::deleting_dtor(uint32_t a2)
{
    ((struct class_146187af0 *)((struct class_146187af0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
