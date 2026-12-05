#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d206d0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140e4d770.h"
#include "unsorted/140e4da50.h"
#include "unsorted/144d9a260.h"

struct class_146546160 *class_146546160::deleting_dtor(uint32_t a2)
{
    struct s_140e4da50_0 *v1;

    this->vt = ((struct class_146546160_vtbl *)((void *)&g_146546160));
    v1 = (struct s_140e4da50_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140e4da50(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
