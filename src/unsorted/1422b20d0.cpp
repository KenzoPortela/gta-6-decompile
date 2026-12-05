#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b20d0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1401dd720.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

void class_14619c180::class_14619be70__vf0_off1152(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 1152;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 472)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 280)));
    *(ptr_u *)v1 = (void *)&g_14619c0e0;
    this->vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
