#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c98b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1436c9930.h"
#include "unsorted/144da6540.h"

void class_146494cc0__vf63(uint64_t a1, struct s_1436c98b0_1 *a2)
{
    struct s_1436c98b0_32 *v1;
    struct s_1436c98b0_33 *v2;
    uint64_t v3;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = (struct s_1436c98b0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436c98b0_33 *)v1->f0x1080_64;
        if (v2 != NULL) {
            v3 = v2->f0xe0_64;
            if (v3 != 0) {
                *(uint64_u *)local_38 = v3;
                *(ptr_u *)local_28 = local_38;
                *(ptr_u *)&local_28[8] = (void *)sub_1436c9930;
                *(ptr_u *)&local_38[8] = a2;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    return;
}
