#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9e150.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0140.h"
#include "unsorted/140c63a50.h"
#include "unsorted/140c63a70.h"
#include "unsorted/145853620.h"

int8_t class_146533bc0__vf4(uint64_t a1, struct s_143b9e150_1 *a2)
{
    struct s_140c63a70_0 *v1;
    struct s_140c63a50_0 *v2;
    struct s_143b9e150_32 *v3;

    v1 = (struct s_140c63a70_0 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c63a50_0 *)sub_140c63a70(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140c63a50(v2) != 0) {
        v3 = (struct s_143b9e150_32 *)sub_145853620(a2->f0x3c_32, a2->f0x40_32);
        if (v3 != NULL) {
            if (v3->f0x7c_32 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
