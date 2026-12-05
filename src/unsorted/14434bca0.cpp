#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434bca0.h"
#include "unsorted/14434bc30.h"
#include "unsorted/14434bc70.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458bf440.h"
#include "unsorted/14016d020.h"

struct class_1465e7f80 *class_1465e7f80::vf1()
{
    struct class_1465e7f80 *v1;

    v1 = (struct class_1465e7f80 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7f80 *)(v1))->ctor();
    }
    ((struct class_1465e7f00 *)(this))->sub_1458bf440(((struct class_1465e7f00 *)(v1)));
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
