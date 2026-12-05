#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1dd0.h"
#include "unsorted/1448b7d30.h"
#include "unsorted/144ca7b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14671df88 *class_14671df88::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671df88_vtbl *)((void *)&g_14671df88));
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
