#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ea1b0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140095400.h"
#include "unsorted/14030c090.h"
#include "unsorted/14042de80.h"
#include "unsorted/141b332b0.h"
#include "unsorted/1455ea720.h"
#include "unsorted/1455eae20.h"
#include "unsorted/1456136d0.h"
#include "unsorted/145614340.h"
#include "unsorted/145614570.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);

uint64_t sub_1455ea1b0(struct s_1455f6360_0 *a1)
{
    uint64_t v1, v8;
    struct s_145614340_0 *v2;
    struct s_145614610_0 *v3;
    struct s_1455ea1b0_33 *v4;
    uint32_t v5, v6;
    int32_t v7;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_f8[8];
    uint8_t local_f0[120];
    uint8_t local_78[96];

    if (a1 != NULL) {
        v1 = sub_1455f6360(a1);
        *(uint64_u *)local_158 = 0;
        *(uint64_u *)&local_158[24] = 15;
        *(uint64_u *)&local_158[16] = 0;
        v2 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_138)), 5, ((struct s_140a9ef80_0 *)(local_158)));
        sub_141b332b0(((char *)((void *)v2)) + 56, ((void *)("XblInitialize")));
        v3 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_168)))));
        if (v3 != NULL) {
            sub_145614610(v3, v2);
        }
        v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_168[8]));
        if (v4 != NULL) {
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4);
                v6 = v4->f0xc_32;
                v4->f0xc_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 1)(v4);
                }
            }
        }
        *(ptr_u *)(local_188 + *(int32_u *)(*(uint64_u *)&local_138[40] + 4) + 120) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v7 = *(uint32_u *)(*(uint64_u *)&local_138[40] + 4);
        *(uint32_u *)(local_188 + v7 + 116) = v7 - 152;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_f8))->dtor();
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_f0);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_78);
        if (*(uint64_u *)&local_138[32] >= 16) {
            sub_145613720();
        }
        v8 = (uint32_t)v1;
    } else {
        v8 = 0x80070057;
    }
    return v8;
}
