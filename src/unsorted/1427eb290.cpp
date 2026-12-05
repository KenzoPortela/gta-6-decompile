#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427eb290.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1427e94f0.h"
#include "unsorted/1427e95c0.h"
#include "unsorted/1427eafa0.h"
#include "unsorted/1427eafd0.h"

struct class_1462ec930 *class_1462ec930::deleting_dtor(uint32_t a2)
{
    sub_1427eafd0(((struct class_1462f3f80 *)(((char *)((void *)this)) + 80)));
    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
