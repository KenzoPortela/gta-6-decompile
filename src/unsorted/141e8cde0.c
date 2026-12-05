#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e8cde0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14143d110.h"
#include "unsorted/143edf280.h"
#include "unsorted/143edf300.h"
#include "unsorted/145dc4ed0.h"

uint64_t sub_141e8cde0(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe64e6fdb800c630c);
    *(ptr_u *)local_28 = v1;
    if (v1 != NULL) {
        v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xf465e5536926447b);
        *(ptr_u *)&local_28[8] = v2;
        if (v2 != NULL) {
            sub_143edf280(local_28);
            sub_145dc4ed0(v2);
            return sub_143edf300(v1);
        }
        v1 = (struct s_1412879e0_0 *)v2;
    }
    return (uint64_t)v1;
}
