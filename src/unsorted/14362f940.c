#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14362f940.h"
#include "unsorted/1406dd590.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void *sub_14362f940(uint32_t a1)
{
    struct s_14362f940_32 *v1;
    void *v2;

    v1 = (struct s_14362f940_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144eb7510(v1->f0x658_64, 72);
        if (v2 == NULL) {
            return sub_144eb7510(v1->f0x650_64, 72);
        }
    }
    return v2;
}
