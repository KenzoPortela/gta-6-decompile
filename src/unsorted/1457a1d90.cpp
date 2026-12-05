#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1d90.h"
#include "unsorted/1416ab650.h"
#include "unsorted/1448b7d30.h"
#include "unsorted/144ca7f60.h"
#include "unsorted/144d9a260.h"

struct class_14671def8 *class_14671def8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671def8_vtbl *)((void *)&g_14671def8));
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
