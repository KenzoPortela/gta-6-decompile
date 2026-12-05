#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886050.h"
#include "unsorted/140299090.h"
#include "unsorted/1455db8cc.h"

int8_t sub_145886050(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == a2) {
        return 1;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        if ((uint8_t)sub_140299090(a2) != 0) {
            v1 = sub_1455de0c8();
            return (uint32_t)v1 == 0;
        }
    }
    return 0;
}
