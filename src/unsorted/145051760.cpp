#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145051760.h"
#include "unsorted/140198480.h"
#include "unsorted/140341d40.h"
#include "unsorted/14460eaa0.h"
#include "unsorted/145073c10.h"

int32_t class_146643370::vf4()
{
    struct s_145051760_32 *v1;
    void *v2;

    v1 = (struct s_145051760_32 *)sub_145073c10();
    if (v1 != NULL) {
        v2 = (void *)v1->f0x238_64;
        if (v2 != NULL) {
            return sub_140198480(((struct s_140072420_39 *)(((char *)(v2)) + 488)), this->f0x10_32, this->f0x18_32, this->f0x14_32);
        }
    }
    return 0;
}
