#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe6190.h"
#include "unsorted/1401ce240.h"
#include "unsorted/1404dd080.h"
#include "unsorted/145416470.h"

void *sub_141fe6190(struct s_145416470_0 *a1, void *a2)
{
    struct s_141fe6190_32 *v1;

    v1 = (struct s_141fe6190_32 *)sub_145416470(a1, a2 + 16);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   != 0) {
            return (void *)v1;
        }
        v1 = (struct s_141fe6190_32 *)v1->f0x30_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   != 0) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}
