#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct _RTL_CRITICAL_SECTION {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct _RTL_CRITICAL_SECTION) == 44, "");

struct _RTL_CRITICAL_SECTION;

int32_t sub_1421a40c6(struct _RTL_CRITICAL_SECTION *a1);

#ifdef __cplusplus
}
#endif
