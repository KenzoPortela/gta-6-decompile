#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct tm {
    uint8_t _pad_0x0[12];
    uint32_t tm_mday;
    uint32_t tm_mon;
    uint32_t tm_year;
    uint8_t _pad_0x18[12];
} __attribute__((packed));
_Static_assert(sizeof(struct tm) == 36, "");

struct tm;

int8_t sub_141a32620(uint64_t a1, struct tm *a2);

#ifdef __cplusplus
}
#endif
