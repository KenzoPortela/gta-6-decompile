#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869b10.h"
#include "unsorted/140a53260.h"
#include "unsorted/1411ae720.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14546c910.h"

int32_t sub_145869b10(struct class_1463c30a0 *a1)
{
    uint32_t v1, v2;

    sub_144ecf9d0(a1);
    v1 = (uint32_t)sub_1411af4f0(a1);
    if (v1 > 1) {
        if (v1 == 2) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        sub_14546c910(a1, 1);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}
