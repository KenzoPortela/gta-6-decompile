#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d28f00.h"
#include "unsorted/1400739a0.h"
#include "unsorted/140a60380.h"

int8_t sub_145d28f00(struct s_140a60480_0 *a1)
{
    struct s_145d28f00_32 *v1;

    v1 = (struct s_145d28f00_32 *)sub_140a60480(a1);
    if (v1 != NULL) {
        if (v1->f0x34_f32 > 0.8f) {
            return 1;
        }
    }
    return 0;
}
