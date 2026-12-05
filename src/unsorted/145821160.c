#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145821160.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/141a9d4b0.h"

struct class_146333ee0 *sub_145821160(struct class_146333ee0 *a1)
{
    struct class_14633ab50 *v1;

    v1 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_141a9d4b0(v1, a1->f0x10_64, ((uint8_t)a1->f0x24c_16 & 1) == 0 ? (uint32_t)0x6d328f52 : 0x9d9d30b6);
}
