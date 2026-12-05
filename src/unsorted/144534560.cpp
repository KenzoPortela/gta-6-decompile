#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144534560.h"
#include "unsorted/14006b940.h"
#include "unsorted/14018d860.h"
#include "unsorted/144533010.h"

void *class_146629350::vf58(void *a2)
{
    struct s_144534560_32 *v1;

    v1 = (struct s_144534560_32 *)this->f0x690_64;
    if (v1 == NULL) {
        class_146629a40__vf58(((uint64_t)((struct class_146629a40 *)__noarg)), a2);
    } else {
        *(uint64_u *)a2 = v1->f0x5c_64;
    }
    return a2;
}
