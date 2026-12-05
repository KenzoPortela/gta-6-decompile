#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d0600.h"
#include "unsorted/14003bd50.h"
#include "unsorted/140048780.h"
#include "unsorted/140048a30.h"

int32_t sub_1443d0600(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v7, v13, v14, v19;
    bool v3, v8, v10, v15, v17;
    uint64_t v4, v9, v11, v12, v16, v18;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a1;
    v3 = sub_14003bd50(sub_140048a40(v1), "Extra") != 0;
    if ((sub_14003bd50(sub_140048a40(v2), "Extra") == 0) ^ v3) {
        v4 = sub_140048780(v1, 0, 0);
        if ((uint32_t)v4 >= (uint32_t)sub_140048780(v2, 0, 0)) goto L_b3;
    } else if (v3) goto L_b3;
    v5 = *(uint32_u *)a2;
    *(uint32_u *)a2 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v5;
L_b3:
    v6 = *(uint32_u *)a3;
    v7 = *(uint32_u *)a2;
    v8 = sub_14003bd50(sub_140048a40(v6), "Extra") != 0;
    v9 = sub_14003bd50(sub_140048a40(v7), "Extra");
    v10 = v9 == 0;
    if (v10 ^ v8) {
        v11 = sub_140048780(v6, 0, 0);
        v12 = sub_140048780(v7, 0, 0);
        if ((uint32_t)v11 >= (uint32_t)v12) {
            return v12;
        }
    } else if (v8) {
        return (v9 & 0xffffffffffffff00) | (v10 ^ v8);
    }
    v13 = *(uint32_u *)a3;
    *(uint32_u *)a3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v13;
    v14 = *(uint32_u *)a1;
    v15 = sub_14003bd50(sub_140048a40(v13), "Extra") != 0;
    v16 = sub_14003bd50(sub_140048a40(v14), "Extra");
    v17 = v16 == 0;
    if (v17 ^ v15) {
        v18 = sub_140048780(v13, 0, 0);
        v12 = sub_140048780(v14, 0, 0);
        if ((uint32_t)v18 >= (uint32_t)v12) {
            return v12;
        }
    } else if (v15) {
        return (v16 & 0xffffffffffffff00) | (v17 ^ v15);
    }
    v19 = *(uint32_u *)a2;
    *(uint32_u *)a2 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v19;
    return (uint64_t)v19;
}
